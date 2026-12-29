<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class WhereHas
{
    public function run(Builder $query, $value): void
    {
        $query->whereHas('posts', fn (Builder $q) => $q->where('uuid', $value));
        $query->whereHas('posts', function (Builder $q) use ($value) {
            $q->where('valid_to', '>', $value);
        });
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class WhereHas
{
    public function run(Builder $query, $value): void
    {
        $query->whereRelation('posts', 'uuid', $value);
        $query->whereRelation('posts', 'valid_to', '>', $value);
    }
}

?>
