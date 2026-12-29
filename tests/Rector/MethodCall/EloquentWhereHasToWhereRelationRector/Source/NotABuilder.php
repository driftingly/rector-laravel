<?php

declare(strict_types=1);

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Source;

class NotABuilder
{
    public function whereHas(string $relation, callable $callback): void {}
}
