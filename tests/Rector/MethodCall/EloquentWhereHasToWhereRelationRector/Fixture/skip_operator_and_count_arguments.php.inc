<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class SkipOperatorAndCountArguments
{
    public function run(Builder $query, $value): void
    {
        $query->whereHas('posts', fn ($q) => $q->where('uuid', $value), '>=');
        $query->whereHas('posts', fn ($q) => $q->where('uuid', $value), '>=', 2);
    }
}

?>
