<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source\ModelWithOverriddenBuilder;

class SkipStaticCallWithOverriddenBuilder
{
    public function run()
    {
        return ! ModelWithOverriddenBuilder::exists();
    }
}

?>
