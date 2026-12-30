<?php

namespace RectorLaravel\Tests\Rector\MethodCall\RedirectHomeToRouteRector\Fixture;

class SkipOtherObject
{
    public function run(\stdClass $someObject)
    {
        return $someObject->home();
    }
}

?>
