<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class SkipScope
{
    public function run(Builder $query, $value): void
    {
        $query->whereHas('posts', fn ($q) => $q->published());
        $query->whereHas('posts', fn ($q) => $q->ofType('uuid', $value));
    }
}

?>
