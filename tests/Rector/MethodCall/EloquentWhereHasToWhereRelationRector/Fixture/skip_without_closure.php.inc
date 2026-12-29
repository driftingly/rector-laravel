<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class SkipWithoutClosure
{
    public function run(Builder $query, $value): void
    {
        $query->whereHas('posts');
        $query->whereHas('posts', $value);
        $query->whereHas('posts', strlen(...));
    }
}

?>
