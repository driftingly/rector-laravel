<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class SkipByReferenceUse
{
    public function run(Builder $query, $value): void
    {
        $query->whereHas('posts', function ($q) use (&$value) {
            $q->where('uuid', $value);
        });
    }
}

?>
