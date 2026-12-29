<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source\User;

class StaticModelCall
{
    public function run()
    {
        if (! User::exists()) {
            return ! User::doesntExist();
        }
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source\User;

class StaticModelCall
{
    public function run()
    {
        if (User::doesntExist()) {
            return User::exists();
        }
    }
}

?>
