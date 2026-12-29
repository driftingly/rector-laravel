<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class SkipClosureParameterCount
{
    public function run(Builder $query, $value): void
    {
        $query->whereHas('posts', fn () => $value->where('uuid', 1));
        $query->whereHas('posts', fn ($q, $other = null) => $q->where('uuid', $value));
        $query->whereHas('posts', fn (...$q) => $q->where('uuid', $value));
    }
}

?>
