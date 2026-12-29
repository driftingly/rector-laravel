<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source\User;

class SkipModelInstance
{
    public function run(User $user)
    {
        return ! $user->exists || ! $user->exists();
    }
}

?>
