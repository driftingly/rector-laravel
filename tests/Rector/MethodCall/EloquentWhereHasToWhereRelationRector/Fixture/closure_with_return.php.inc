<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class ClosureWithReturn
{
    public function run(Builder $query, $value): void
    {
        $query->whereHas('posts', function ($q) {
            return $q->where('published', true);
        });
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class ClosureWithReturn
{
    public function run(Builder $query, $value): void
    {
        $query->whereRelation('posts', 'published', true);
    }
}

?>
