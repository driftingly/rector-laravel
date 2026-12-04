<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Fixture;

use Illuminate\Contracts\Support\Arrayable;
use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Source\User;

class WhereIn
{
    /**
     * @param int[] $ids
     */
    public function run(array $ids, Arrayable $arrayable)
    {
        User::whereIn('id', [1, 2, 3])->get();
        User::whereNotIn('id', $ids)->get();
        User::query()->whereIn('id', $arrayable)->get();
        User::query()->where('name', 'John')->whereNotIn('id', $ids)->get();
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Fixture;

use Illuminate\Contracts\Support\Arrayable;
use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Source\User;

class WhereIn
{
    /**
     * @param int[] $ids
     */
    public function run(array $ids, Arrayable $arrayable)
    {
        User::whereKey([1, 2, 3])->get();
        User::whereKeyNot($ids)->get();
        User::query()->whereKey($arrayable)->get();
        User::query()->where('name', 'John')->whereKeyNot($ids)->get();
    }
}

?>
