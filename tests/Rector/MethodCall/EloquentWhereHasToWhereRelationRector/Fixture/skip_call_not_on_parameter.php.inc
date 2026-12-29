<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class SkipCallNotOnParameter
{
    public function run(Builder $query, $value): void
    {
        $query->whereHas('posts', fn ($q) => $value->where('uuid', 1));
        $query->whereHas('posts', fn ($q) => $q->active->where('uuid', 1));
    }
}

?>
