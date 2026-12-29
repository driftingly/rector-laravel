<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class WhereDoesntHave
{
    public function run(Builder $query, $value): void
    {
        $query->whereDoesntHave('posts', fn (Builder $q) => $q->where('uuid', $value));
        $query->whereDoesntHave('posts', function (Builder $q) use ($value) {
            $q->where('valid_to', '>', $value);
        });
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class WhereDoesntHave
{
    public function run(Builder $query, $value): void
    {
        $query->whereDoesntHaveRelation('posts', 'uuid', $value);
        $query->whereDoesntHaveRelation('posts', 'valid_to', '>', $value);
    }
}

?>
