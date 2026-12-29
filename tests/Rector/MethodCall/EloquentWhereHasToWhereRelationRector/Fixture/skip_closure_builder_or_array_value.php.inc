<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;
use Illuminate\Database\Eloquent\Relations\HasMany;
use Illuminate\Database\Query\Builder as QueryBuilder;

class SkipClosureBuilderOrArrayValue
{
    public function run(Builder $query, Builder $subQuery, QueryBuilder $baseQuery, HasMany $relation): void
    {
        $query->whereHas('posts', fn ($q) => $q->where('uuid', fn ($sub) => $sub->where('id', 1)));
        $query->whereHas('posts', fn ($q) => $q->where('uuid', '=', function ($sub) {
            $sub->where('id', 1);
        }));
        $query->whereHas('posts', fn ($q) => $q->where('uuid', $subQuery));
        $query->whereHas('posts', fn ($q) => $q->where('uuid', '=', $baseQuery));
        $query->whereHas('posts', fn ($q) => $q->where('uuid', $relation));
        $query->whereHas('posts', fn ($q) => $q->where('uuid', [1, 2]));
    }
}

?>
