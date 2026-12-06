<?php

declare(strict_types=1);

namespace RectorLaravel\Rector\New_;

use PhpParser\Node;
use PhpParser\Node\Arg;
use PhpParser\Node\Expr\BinaryOp\Mul;
use PhpParser\Node\Expr\New_;
use PhpParser\Node\Identifier;
use PhpParser\Node\Scalar\Int_;
use PHPStan\Reflection\MethodReflection;
use Rector\Reflection\ReflectionResolver;
use Rector\RuleDoc\CodeSample\CodeSample;
use Rector\RuleDoc\RuleDefinition;
use RectorLaravel\AbstractRector;
use RectorLaravel\Tests\Rector\New_\RateLimitDecayMinutesToSecondsRector\RateLimitDecayMinutesToSecondsRectorTest;

/**
 * @changelog https://github.com/laravel/framework/pull/48498
 * @changelog https://laravel.com/docs/11.x/upgrade#per-second-rate-limiting
 *
 * @see RateLimitDecayMinutesToSecondsRectorTest
 */
final class RateLimitDecayMinutesToSecondsRector extends AbstractRector
{
    /**
     * Class declaring the constructor => position of the decay argument
     *
     * @var array<string, int>
     */
    private const array DECAY_ARG_POSITIONS = [
        'Illuminate\Cache\RateLimiting\Limit' => 2,
        'Illuminate\Cache\RateLimiting\GlobalLimit' => 1,
        'Illuminate\Queue\Middleware\ThrottlesExceptions' => 1,
    ];

    public function __construct(
        private readonly ReflectionResolver $reflectionResolver,
    ) {}

    public function getRuleDefinition(): RuleDefinition
    {
        return new RuleDefinition(
            'Change decay minutes argument to seconds in rate limit and throttles exceptions constructors',
            [
                new CodeSample(
                    <<<'CODE_SAMPLE'
use Illuminate\Cache\RateLimiting\Limit;
use Illuminate\Queue\Middleware\ThrottlesExceptions;

new Limit('key', 10, 5);
new ThrottlesExceptions(10, $minutes);
CODE_SAMPLE
                    ,
                    <<<'CODE_SAMPLE'
use Illuminate\Cache\RateLimiting\Limit;
use Illuminate\Queue\Middleware\ThrottlesExceptions;

new Limit('key', 10, 5 * 60);
new ThrottlesExceptions(10, $minutes * 60);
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
        return [New_::class];
    }

    /**
     * @param  New_  $node
     */
    public function refactor(Node $node): ?Node
    {
        $position = $this->resolveDecayArgPosition($node);
        if ($position === null) {
            return null;
        }

        foreach ($node->args as $arg) {
            if (! $arg instanceof Arg || $arg->unpack) {
                return null;
            }

            if ($arg->name instanceof Identifier && $this->isName($arg->name, 'decayMinutes')) {
                $arg->name = new Identifier('decaySeconds');
                $arg->value = new Mul($arg->value, new Int_(60));

                return $node;
            }
        }

        $arg = $node->args[$position] ?? null;
        if (! $arg instanceof Arg || $arg->name instanceof Identifier) {
            return null;
        }

        // already multiplied
        if ($arg->value instanceof Mul) {
            return null;
        }

        $arg->value = new Mul($arg->value, new Int_(60));

        return $node;
    }

    private function resolveDecayArgPosition(New_ $new): ?int
    {
        $methodReflection = $this->reflectionResolver->resolveMethodReflectionFromNew($new);
        if (! $methodReflection instanceof MethodReflection) {
            return null;
        }

        // subclasses with their own constructor have a different signature
        $declaringClassName = $methodReflection->getDeclaringClass()->getName();

        return self::DECAY_ARG_POSITIONS[$declaringClassName] ?? null;
    }
}
