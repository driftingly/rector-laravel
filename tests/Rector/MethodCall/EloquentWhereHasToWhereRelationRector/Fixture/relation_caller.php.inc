<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Relations\HasMany;

class RelationCaller
{
    public function run(HasMany $relation, $value): void
    {
        $relation->whereHas('posts', fn ($q) => $q->where('uuid', $value));
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Relations\HasMany;

class RelationCaller
{
    public function run(HasMany $relation, $value): void
    {
        $relation->whereRelation('posts', 'uuid', $value);
    }
}

?>
