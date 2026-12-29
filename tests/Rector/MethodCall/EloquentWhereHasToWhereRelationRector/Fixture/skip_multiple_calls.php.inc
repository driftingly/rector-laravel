<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class SkipMultipleCalls
{
    public function run(Builder $query, $value): void
    {
        $query->whereHas('posts', fn ($q) => $q->where('uuid', $value)->where('published', true));
        $query->whereHas('posts', function ($q) use ($value) {
            $q->where('uuid', $value);
            $q->where('published', true);
        });
        $query->whereHas('posts', function ($q) {});
    }
}

?>
