<?php

declare(strict_types=1);

namespace RectorLaravel\NodeAnalyzer;

use PhpParser\Node\Expr;
use PhpParser\Node\Expr\MethodCall;
use PHPStan\Type\ObjectType;
use Rector\NodeTypeResolver\NodeTypeResolver;

final readonly class LivewireTestableAnalyzer
{
    private const string TESTABLE_CLASS = 'Livewire\Features\SupportTesting\Testable';

    public function __construct(
        private NodeTypeResolver $nodeTypeResolver,
    ) {}

    /**
     * Livewire assert*() methods have no return type, so the type has to be looked up through the whole chain
     */
    public function isTestableChain(Expr $expr): bool
    {
        while (! $this->nodeTypeResolver->isObjectType($expr, new ObjectType(self::TESTABLE_CLASS))) {
            if (! $expr instanceof MethodCall) {
                return false;
            }

            $expr = $expr->var;
        }

        return true;
    }
}
