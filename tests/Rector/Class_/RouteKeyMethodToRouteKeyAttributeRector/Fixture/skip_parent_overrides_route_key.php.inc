<?php

namespace RectorLaravel\Tests\Rector\Class_\RouteKeyMethodToRouteKeyAttributeRector\Fixture;

use RectorLaravel\Tests\Rector\Class_\RouteKeyMethodToRouteKeyAttributeRector\Source\BaseModelWithRouteKey;

class SkipParentOverridesRouteKey extends BaseModelWithRouteKey
{
    public function getRouteKeyName(): string
    {
        return 'slug';
    }
}

?>
