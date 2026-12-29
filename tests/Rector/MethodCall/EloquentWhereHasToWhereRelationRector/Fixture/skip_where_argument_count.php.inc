<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class SkipWhereArgumentCount
{
    public function run(Builder $query, $value): void
    {
        $query->whereHas('posts', fn ($q) => $q->where('uuid'));
        $query->whereHas('posts', fn ($q) => $q->where('uuid', '=', $value, 'or'));
    }
}

?>
