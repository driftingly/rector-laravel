<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Fixture;

use Illuminate\Support\Facades\DB;
use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Source\User;

class SkipBaseQueryBuilder
{
    /**
     * @param int[] $ids
     */
    public function run($user, array $ids)
    {
        // Should NOT transform - the base query builder has no whereKey() method
        User::query()->toBase()->where('id', '=', $user->id)->update(['name' => 'John']);
        User::query()->toBase()->whereIn('id', $ids)->update(['name' => 'John']);
        User::query()->toBase()->whereNotIn('id', $ids)->update(['name' => 'John']);
        User::where('name', 'John')->toBase()->where('id', $user->id)->update(['name' => 'Jane']);

        DB::table('users')->where('id', $user->id)->update(['name' => 'John']);
        DB::table('users')->whereIn('id', $ids)->update(['name' => 'John']);
    }
}

?>
