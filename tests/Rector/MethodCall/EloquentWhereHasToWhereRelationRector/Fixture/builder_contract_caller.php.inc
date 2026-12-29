<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Contracts\Database\Eloquent\Builder;

class BuilderContractCaller
{
    public function run(Builder $query, $value): void
    {
        $query->whereHas('posts', fn ($q) => $q->where('uuid', $value));
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Contracts\Database\Eloquent\Builder;

class BuilderContractCaller
{
    public function run(Builder $query, $value): void
    {
        $query->whereRelation('posts', 'uuid', $value);
    }
}

?>
