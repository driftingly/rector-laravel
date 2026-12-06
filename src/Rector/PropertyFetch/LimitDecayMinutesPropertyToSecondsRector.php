<?php

declare(strict_types=1);

namespace RectorLaravel\Rector\PropertyFetch;

use PhpParser\Node;
use PhpParser\Node\Arg;
use PhpParser\Node\Expr\Assign;
use PhpParser\Node\Expr\BinaryOp\Mul;
use PhpParser\Node\Expr\FuncCall;
use PhpParser\Node\Expr\PropertyFetch;
use PhpParser\Node\Identifier;
use PhpParser\Node\Name;
use PhpParser\Node\Scalar\Int_;
use PHPStan\Type\ObjectType;
use Rector\NodeNestingScope\ContextAnalyzer;
use Rector\NodeTypeResolver\Node\AttributeKey;
use Rector\RuleDoc\CodeSample\CodeSample;
use Rector\RuleDoc\RuleDefinition;
use RectorLaravel\AbstractRector;
use RectorLaravel\Tests\Rector\PropertyFetch\LimitDecayMinutesPropertyToSecondsRector\LimitDecayMinutesPropertyToSecondsRectorTest;

/**
 * @changelog https://github.com/laravel/framework/pull/48498
 * @changelog https://laravel.com/docs/11.x/upgrade#per-second-rate-limiting
 *
 * @see LimitDecayMinutesPropertyToSecondsRectorTest
 */
final class LimitDecayMinutesPropertyToSecondsRector extends AbstractRector
{
    public function __construct(
        private readonly ContextAnalyzer $contextAnalyzer,
    ) {}

    public function getRuleDefinition(): RuleDefinition
    {
        return new RuleDefinition(
            'Change Limit::$decayMinutes property to Limit::$decaySeconds',
            [
                new CodeSample(
                    <<<'CODE_SAMPLE'
use Illuminate\Cache\RateLimiting\Limit;

function run(Limit $limit)
{
    $limit->decayMinutes = 5;
    $minutes = $limit->decayMinutes;
}
CODE_SAMPLE
                    ,
                    <<<'CODE_SAMPLE'
use Illuminate\Cache\RateLimiting\Limit;

function run(Limit $limit)
{
    $limit->decaySeconds = 5 * 60;
    $minutes = intdiv($limit->decaySeconds, 60);
}
CODE_SAMPLE
                ),
            ]
        );
    }

    /**
     * @return array<class-string<Node>>
     */
    public function getNodeTypes(): array
    {
        return [Assign::class, PropertyFetch::class];
    }

    /**
     * @param  Assign|PropertyFetch  $node
     */
    public function refactor(Node $node): ?Node
    {
        if ($node instanceof Assign) {
            if (! $node->var instanceof PropertyFetch || ! $this->isLimitDecayMinutes($node->var)) {
                return null;
            }

            $node->var->name = new Identifier('decaySeconds');
            $node->expr = new Mul($node->expr, new Int_(60));

            return $node;
        }

        if (! $this->isLimitDecayMinutes($node)) {
            return null;
        }

        if ($this->contextAnalyzer->isLeftPartOfAssign($node)
            || $this->contextAnalyzer->isChangeableContext($node)
            || $node->getAttribute(AttributeKey::IS_ISSET_VAR) === true
        ) {
            return null;
        }

        $node->name = new Identifier('decaySeconds');

        return new FuncCall(new Name('intdiv'), [new Arg($node), new Arg(new Int_(60))]);
    }

    private function isLimitDecayMinutes(PropertyFetch $propertyFetch): bool
    {
        if (! $this->isName($propertyFetch->name, 'decayMinutes')) {
            return false;
        }

        return $this->isObjectType($propertyFetch->var, new ObjectType('Illuminate\Cache\RateLimiting\Limit'));
    }
}
