<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source\CustomBuilder;

class CustomBuilderCaller
{
    public function run(CustomBuilder $query)
    {
        if (! $query->where('active', true)->exists()) {
            return ! $query->doesntExist();
        }
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source\CustomBuilder;

class CustomBuilderCaller
{
    public function run(CustomBuilder $query)
    {
        if ($query->where('active', true)->doesntExist()) {
            return $query->exists();
        }
    }
}

?>
