<?php

declare(strict_types=1);

namespace RectorLaravel\Rector\BooleanNot;

use PhpParser\Node;
use PhpParser\Node\Expr;
use PhpParser\Node\Expr\ArrayDimFetch;
use PhpParser\Node\Expr\BooleanNot;
use PhpParser\Node\Expr\MethodCall;
use PhpParser\Node\Expr\NullsafeMethodCall;
use PhpParser\Node\Expr\NullsafePropertyFetch;
use PhpParser\Node\Expr\PropertyFetch;
use PhpParser\Node\Expr\StaticCall;
use PhpParser\Node\Identifier;
use PHPStan\Reflection\ClassReflection;
use PHPStan\Type\ObjectType;
use PHPStan\Type\UnionType;
use Rector\RuleDoc\CodeSample\CodeSample;
use Rector\RuleDoc\RuleDefinition;
use Rector\VersionBonding\Contract\ComposerPackageConstraintInterface;
use Rector\VersionBonding\ValueObject\ComposerPackageConstraint;
use RectorLaravel\AbstractRector;
use RectorLaravel\NodeAnalyzer\QueryBuilderAnalyzer;
use RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\AvoidNegatedQueryExistsOrDoesntExistRectorTest;

/**
 * @see AvoidNegatedQueryExistsOrDoesntExistRectorTest
 */
final class AvoidNegatedQueryExistsOrDoesntExistRector extends AbstractRector implements ComposerPackageConstraintInterface
{
    private const string QUERY_BUILDER = 'Illuminate\Database\Query\Builder';

    /**
     * @var array<string, string>
     */
    private const array OPPOSITE_METHODS = [
        'doesntExist' => 'exists',
        'exists' => 'doesntExist',
    ];

    public function __construct(private readonly QueryBuilderAnalyzer $queryBuilderAnalyzer) {}

    public function getRuleDefinition(): RuleDefinition
    {
        return new RuleDefinition(
            'Convert negated query calls to `exists` to `doesntExist`, or vice versa.',
            [
                new CodeSample(
                    <<<'CODE_SAMPLE'
! $user->posts()->where('published', true)->exists();
! User::query()->where('email', $email)->doesntExist();
CODE_SAMPLE
                    ,
                    <<<'CODE_SAMPLE'
$user->posts()->where('published', true)->doesntExist();
User::query()->where('email', $email)->exists();
CODE_SAMPLE
                ),
            ]
        );
    }

    public function provideComposerPackageConstraint(): ComposerPackageConstraint
    {
        return new ComposerPackageConstraint('laravel/framework', '>=5.6');
    }

    /**
     * @return array<class-string<Node>>
     */
    public function getNodeTypes(): array
    {
        return [BooleanNot::class];
    }

    /**
     * @param  BooleanNot  $node
     */
    public function refactor(Node $node): MethodCall|StaticCall|null
    {
        // both methods return a bool, so a double negation is the call itself
        if ($node->expr instanceof BooleanNot) {
            return $this->matchQueryCall($node->expr->expr);
        }

        $queryCall = $this->matchQueryCall($node->expr);
        if ($queryCall === null || ! $queryCall->name instanceof Identifier) {
            return null;
        }

        $queryCall->name = new Identifier(self::OPPOSITE_METHODS[$queryCall->name->toString()]);

        return $queryCall;
    }

    private function matchQueryCall(Expr $expr): MethodCall|StaticCall|null
    {
        if (! $expr instanceof MethodCall && ! $expr instanceof StaticCall) {
            return null;
        }

        if (! $expr->name instanceof Identifier || ! isset(self::OPPOSITE_METHODS[$expr->name->toString()])) {
            return null;
        }

        if ($expr->isFirstClassCallable() || $expr->getArgs() !== []) {
            return null;
        }

        $isQuery = $expr instanceof StaticCall ? $this->isModelQuery($expr) : $this->isQueryObject($expr->var);

        return $isQuery ? $expr : null;
    }

    private function isModelQuery(StaticCall $staticCall): bool
    {
        return $this->queryBuilderAnalyzer->isProxyCall($staticCall)
            && ! $this->overridesExistenceMethod($this->getType($staticCall->class)->getObjectClassReflections());
    }

    private function isQueryObject(Expr $expr): bool
    {
        if ($this->hasNullsafeCall($expr)) {
            return false;
        }

        $queryType = new UnionType([
            new ObjectType('Illuminate\Database\Eloquent\Builder'),
            new ObjectType('Illuminate\Database\Eloquent\Relations\Relation'),
            new ObjectType(self::QUERY_BUILDER),
        ]);
        $type = $this->getType($expr);
        $classReflections = $type->getObjectClassReflections();

        return $classReflections !== []
            && $queryType->isSuperTypeOf($type)->yes()
            && ! $this->overridesExistenceMethod($classReflections);
    }

    /**
     * A nullsafe call short-circuits the whole chain to null, and the negation turns that into true.
     */
    private function hasNullsafeCall(Expr $expr): bool
    {
        while ($expr instanceof MethodCall || $expr instanceof PropertyFetch || $expr instanceof ArrayDimFetch) {
            $expr = $expr->var;
        }

        return $expr instanceof NullsafeMethodCall || $expr instanceof NullsafePropertyFetch;
    }

    /**
     * An overridden method may no longer be the opposite of the other one.
     *
     * @param  ClassReflection[]  $classReflections
     */
    private function overridesExistenceMethod(array $classReflections): bool
    {
        foreach ($classReflections as $classReflection) {
            foreach (array_keys(self::OPPOSITE_METHODS) as $methodName) {
                if ($classReflection->hasNativeMethod($methodName)
                    && $classReflection->getNativeMethod($methodName)->getDeclaringClass()->getName() !== self::QUERY_BUILDER) {
                    return true;
                }
            }
        }

        return false;
    }
}
