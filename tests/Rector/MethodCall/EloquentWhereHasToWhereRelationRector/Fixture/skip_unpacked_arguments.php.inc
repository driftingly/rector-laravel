<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class SkipUnpackedArguments
{
    public function run(Builder $query, $value): void
    {
        $query->whereHas(...$value);
        $query->whereHas('posts', ...$value);
        $query->whereHas('posts', fn ($q) => $q->where(...$value));
        $query->whereHas('posts', fn ($q) => $q->where('uuid', ...$value));
    }
}

?>
