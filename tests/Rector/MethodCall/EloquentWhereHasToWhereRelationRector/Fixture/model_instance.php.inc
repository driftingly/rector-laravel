<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Source\User;

class ModelInstance
{
    public function run(User $user, $value): void
    {
        $user->whereHas('posts', fn ($q) => $q->where('uuid', $value))->get();
        (new User)->whereHas('posts', function ($q) use ($value) {
            $q->where('uuid', $value);
        })
            ->get();
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Source\User;

class ModelInstance
{
    public function run(User $user, $value): void
    {
        $user->whereRelation('posts', 'uuid', $value)->get();
        (new User)->whereRelation('posts', 'uuid', $value)
            ->get();
    }
}

?>
