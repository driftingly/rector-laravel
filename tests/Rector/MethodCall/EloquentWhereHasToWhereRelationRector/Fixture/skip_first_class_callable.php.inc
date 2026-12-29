<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class SkipFirstClassCallable
{
    public function run(Builder $query, $value): void
    {
        $query->whereHas(...);
        $query->whereHas('posts', fn ($q) => $q->where(...));
    }
}

?>
