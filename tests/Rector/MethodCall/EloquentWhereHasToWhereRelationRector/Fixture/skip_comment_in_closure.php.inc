<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class SkipCommentInClosure
{
    public function run(Builder $query, $value): void
    {
        $query->whereHas('posts', function ($q) use ($value) {
            // only the matching post
            $q->where('uuid', $value);
        });
        $query->whereHas('posts', function ($q) use ($value) {
            $q->where('uuid', $value); // only the matching post
        });
        $query->whereHas('posts', fn ($q) /* matching */ => $q->where('uuid', $value));
        $query->whereHas('posts', fn ($q) => $q->where('uuid', /* matching */ $value));
        $query->whereHas(/* relation */ 'posts', fn ($q) => $q->where('uuid', $value));
    }
}

?>
