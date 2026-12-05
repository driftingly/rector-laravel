<?php

declare(strict_types=1);

namespace RectorLaravel\NodeVisitor;

use PhpParser\Node;
use PhpParser\Node\Expr\FuncCall;
use PhpParser\Node\Expr\MethodCall;
use PhpParser\Node\Expr\StaticCall;
use PhpParser\NodeVisitorAbstract;
use Rector\Contract\PhpParser\DecoratingNodeVisitorInterface;

/**
 * Marks calls whose result is used as the caller of another method call, e.g. "dispatch($job)" in "dispatch($job)->onQueue()"
 */
final class ChainedCallNodeVisitor extends NodeVisitorAbstract implements DecoratingNodeVisitorInterface
{
    public const string IS_CHAINED = 'is_chained_call';

    public function enterNode(Node $node): null
    {
        if (! $node instanceof MethodCall) {
            return null;
        }

        if ($node->var instanceof FuncCall || $node->var instanceof MethodCall || $node->var instanceof StaticCall) {
            $node->var->setAttribute(self::IS_CHAINED, true);
        }

        return null;
    }
}
