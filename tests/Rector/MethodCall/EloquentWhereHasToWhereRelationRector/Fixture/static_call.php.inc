<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Source\User;

class StaticCall
{
    public function run($value): void
    {
        User::whereHas('posts', fn ($q) => $q->where('uuid', $value))->get();
        User::whereHas('posts', function ($q) use ($value) {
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

class StaticCall
{
    public function run($value): void
    {
        User::whereRelation('posts', 'uuid', $value)->get();
        User::whereRelation('posts', 'uuid', $value)
            ->get();
    }
}

?>
