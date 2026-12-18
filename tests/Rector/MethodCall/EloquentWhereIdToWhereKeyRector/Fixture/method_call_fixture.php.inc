<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Fixture;

use Illuminate\Database\Eloquent\Builder;
use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Source\User;

class MethodCallFixture
{
    public function run(User $user)
    {
        /** @var Builder<User> $query */
        $query = User::query();

        $query->where('id', '=', $user->id)->get();
        $query->where('id', '!=', $user->id)->get();
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Fixture;

use Illuminate\Database\Eloquent\Builder;
use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Source\User;

class MethodCallFixture
{
    public function run(User $user)
    {
        /** @var Builder<User> $query */
        $query = User::query();

        $query->whereKey($user)->get();
        $query->whereKeyNot($user)->get();
    }
}

?>
