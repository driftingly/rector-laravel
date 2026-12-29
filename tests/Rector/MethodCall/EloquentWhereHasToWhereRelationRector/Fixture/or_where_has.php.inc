<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class OrWhereHas
{
    public function run(Builder $query, $value): void
    {
        $query->orWhereHas('posts', fn (Builder $q) => $q->where('uuid', $value));
        $query->orWhereHas('posts', function (Builder $q) use ($value) {
            $q->where('valid_to', '>', $value);
        });
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class OrWhereHas
{
    public function run(Builder $query, $value): void
    {
        $query->orWhereRelation('posts', 'uuid', $value);
        $query->orWhereRelation('posts', 'valid_to', '>', $value);
    }
}

?>
