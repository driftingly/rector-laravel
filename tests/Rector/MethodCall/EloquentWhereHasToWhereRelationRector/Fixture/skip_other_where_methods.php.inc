<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class SkipOtherWhereMethods
{
    public function run(Builder $query, $value): void
    {
        $query->whereHas('posts', fn ($q) => $q->whereIn('uuid', $value));
        $query->whereHas('posts', fn ($q) => $q->whereNull('uuid'));
        $query->whereHas('posts', fn ($q) => $q->orWhere('uuid', $value));
    }
}

?>
