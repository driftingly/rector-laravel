<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Fixture;

use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Source\User;

class SkipUnknownModel
{
    public function run($user)
    {
        // Should NOT transform - the model, and so its primary key, is unknown
        /** @var \Illuminate\Contracts\Database\Eloquent\Builder $query */
        $query = User::query();

        $query->where('id', '=', $user->id)->get();
    }
}

?>
