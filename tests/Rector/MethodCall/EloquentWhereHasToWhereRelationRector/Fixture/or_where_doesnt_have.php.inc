<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class OrWhereDoesntHave
{
    public function run(Builder $query, $value): void
    {
        $query->orWhereDoesntHave('posts', fn (Builder $q) => $q->where('uuid', $value));
        $query->orWhereDoesntHave('posts', function (Builder $q) use ($value) {
            $q->where('valid_to', '>', $value);
        });
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class OrWhereDoesntHave
{
    public function run(Builder $query, $value): void
    {
        $query->orWhereDoesntHaveRelation('posts', 'uuid', $value);
        $query->orWhereDoesntHaveRelation('posts', 'valid_to', '>', $value);
    }
}

?>
