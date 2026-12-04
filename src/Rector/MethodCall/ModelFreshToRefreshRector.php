<?php

declare(strict_types=1);

namespace RectorLaravel\Rector\MethodCall;

use PhpParser\Node;
use PhpParser\Node\Expr\MethodCall;
use PhpParser\Node\Expr\PropertyFetch;
use PhpParser\Node\Expr\Variable;
use PhpParser\Node\Identifier;
use PHPStan\Analyser\Scope;
use PHPStan\Type\ObjectType;
use Rector\PHPStan\ScopeFetcher;
use Rector\RuleDoc\CodeSample\CodeSample;
use Rector\RuleDoc\RuleDefinition;
use RectorLaravel\AbstractRector;
use RectorLaravel\Tests\Rector\MethodCall\ModelFreshToRefreshRector\ModelFreshToRefreshRectorTest;

/**
 * In tests, a fresh() result dereferenced on the spot cannot be null, so refresh() keeps the same check without the nullable type
 *
 * @see ModelFreshToRefreshRectorTest
 */
final class ModelFreshToRefreshRector extends AbstractRector
{
    private const string TEST_CASE_CLASS = 'Illuminate\Foundation\Testing\TestCase';

    private const string MODEL_CLASS = 'Illuminate\Database\Eloquent\Model';

    public function getRuleDefinition(): RuleDefinition
    {
        return new RuleDefinition(
            'Use the non-nullable Model::refresh() instead of Model::fresh() when the result is dereferenced on the spot in tests',
            [
                new CodeSample(
                    <<<'CODE_SAMPLE'
use Illuminate\Foundation\Testing\TestCase;

class SomeTest extends TestCase
{
    public function test()
    {
        $job = Job::create(['status' => 'pending']);

        $this->assertSame('done', $job->fresh()->status);
    }
}
CODE_SAMPLE,
                    <<<'CODE_SAMPLE'
use Illuminate\Foundation\Testing\TestCase;

class SomeTest extends TestCase
{
    public function test()
    {
        $job = Job::create(['status' => 'pending']);

        $this->assertSame('done', $job->refresh()->status);
    }
}
CODE_SAMPLE
                ),
            ],
        );
    }

    /**
     * @return array<class-string<Node>>
     */
    public function getNodeTypes(): array
    {
        return [PropertyFetch::class, MethodCall::class];
    }

    /**
     * @param  PropertyFetch|MethodCall  $node
     */
    public function refactor(Node $node): ?Node
    {
        $freshCall = $node->var;
        if (! $freshCall instanceof MethodCall || ! $this->isName($freshCall->name, 'fresh') || $freshCall->args !== []) {
            return null;
        }

        if (! $this->isObjectType($freshCall->var, new ObjectType(self::MODEL_CLASS))) {
            return null;
        }

        if (! $this->isInLaravelTestCaseScope(ScopeFetcher::fetch($node))) {
            return null;
        }

        $freshCall->name = new Identifier('refresh');

        return $node;
    }

    private function isInLaravelTestCaseScope(Scope $scope): bool
    {
        if ($scope->isInClass()) {
            return $scope->getClassReflection()->is(self::TEST_CASE_CLASS);
        }

        // Pest closures: `@param-closure-this` on the test function makes `$this` a TestCase
        if (! $scope->hasVariableType('this')->yes()) {
            return false;
        }

        $thisType = $scope->getType(new Variable('this'));

        return (new ObjectType(self::TEST_CASE_CLASS))->isSuperTypeOf($thisType)->yes();
    }
}
