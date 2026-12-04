<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Fixture;

use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Source\User;

class SkipWhereIn
{
    public function run($unknown)
    {
        // different column
        User::whereIn('name', [1, 2])->get();

        // closure subquery is not supported by whereKey()
        User::whereIn('id', function ($query) {
            $query->select('user_id')->from('posts');
        })->get();

        // unknown value type
        User::whereIn('id', $unknown)->get();

        // extra boolean argument
        User::whereIn('id', [1, 2], 'or')->get();
    }
}

?>
