<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class SkipNonStringColumn
{
    public function run(Builder $query, $value): void
    {
        $query->whereHas('posts', fn ($q) => $q->where($value, 1));
        $query->whereHas('posts', fn ($q) => $q->where(['uuid' => $value]));
        $query->whereHas('posts', fn ($q) => $q->where(fn ($nested) => $nested->where('uuid', $value)));
    }
}

?>
