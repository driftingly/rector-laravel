<?php

namespace RectorLaravel\Rector\MethodCall;

use PhpParser\Node;
use PhpParser\Node\Arg;
use PhpParser\Node\Expr\MethodCall;
use PhpParser\Node\Identifier;
use PHPStan\Type\ObjectType;
use Rector\RuleDoc\CodeSample\CodeSample;
use Rector\RuleDoc\RuleDefinition;
use Rector\VersionBonding\Contract\ComposerPackageConstraintInterface;
use Rector\VersionBonding\ValueObject\ComposerPackageConstraint;
use RectorLaravel\AbstractRector;
use RectorLaravel\Tests\Rector\MethodCall\UnsignedDecimalDoubleFloatToUnsignedRector\UnsignedDecimalDoubleFloatToUnsignedRectorTest;

/**
 * @see UnsignedDecimalDoubleFloatToUnsignedRectorTest
 */
final class UnsignedDecimalDoubleFloatToUnsignedRector extends AbstractRector implements ComposerPackageConstraintInterface
{
    /**
     * @var array<string, string>
     */
    private const array METHOD_MAP = [
        'unsignedDecimal' => 'decimal',
        'unsignedDouble' => 'double',
        'unsignedFloat' => 'float',
    ];

    public function provideComposerPackageConstraint(): ComposerPackageConstraint
    {
        return new ComposerPackageConstraint('laravel/framework', '>=11.0');
    }

    public function getRuleDefinition(): RuleDefinition
    {
        return new RuleDefinition(
            'Changes the removed blueprint unsignedDecimal(), unsignedDouble() and unsignedFloat() methods to their signed variants with unsigned() modifier',
            [new CodeSample(<<<'CODE_SAMPLE'
$blueprint->unsignedDecimal('amount', 8, 2)->nullable();
CODE_SAMPLE,
                <<<'CODE_SAMPLE'
$blueprint->decimal('amount', 8, 2)->unsigned()->nullable();
CODE_SAMPLE,
            )]
        );
    }

    public function getNodeTypes(): array
    {
        return [MethodCall::class];
    }

    /**
     * @param  MethodCall  $node
     */
    public function refactor(Node $node): ?MethodCall
    {
        if (! $node->name instanceof Identifier) {
            return null;
        }
        $newMethodName = array_find(self::METHOD_MAP, fn (string $methodName, string $oldMethodName): bool => $this->isName($node->name, $oldMethodName));

        if ($newMethodName === null) {
            return null;
        }

        if ($node->isFirstClassCallable()) {
            return null;
        }

        if (! $this->isObjectType($node->var, new ObjectType('Illuminate\Database\Schema\Blueprint'))) {
            return null;
        }

        // double() and float() no longer accept total digits and places
        if ($newMethodName !== 'decimal') {
            $node->args = $this->filterColumnArg($node->getArgs());
        }

        $node->name = new Identifier($newMethodName);

        return new MethodCall($node, 'unsigned');
    }

    /**
     * @param  Arg[]  $args
     * @return Arg[]
     */
    private function filterColumnArg(array $args): array
    {
        return array_values(array_filter(
            $args,
            fn (Arg $arg, int $position): bool => $arg->name instanceof Identifier
                ? $this->isName($arg->name, 'column')
                : $position === 0,
            ARRAY_FILTER_USE_BOTH
        ));
    }
}
