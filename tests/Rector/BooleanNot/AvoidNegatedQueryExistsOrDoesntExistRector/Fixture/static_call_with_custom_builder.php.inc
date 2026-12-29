<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source\ModelWithCustomBuilder;

class StaticCallWithCustomBuilder
{
    public function run()
    {
        return ! ModelWithCustomBuilder::exists();
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source\ModelWithCustomBuilder;

class StaticCallWithCustomBuilder
{
    public function run()
    {
        return ModelWithCustomBuilder::doesntExist();
    }
}

?>
