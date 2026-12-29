<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class SkipClosureParameterInValue
{
    public function run(Builder $query, $value): void
    {
        $query->whereHas('posts', fn ($q) => $q->where($q->qualifyColumn('id'), 1));
        $query->whereHas('posts', fn ($q) => $q->where('uuid', $q->getModel()->uuid));
        $query->whereHas('posts', function ($q) {
            $q->where('uuid', '=', $q->getModel()->uuid);
        });
    }
}

?>
