<?php

namespace RectorLaravel\Tests\Rector\Class_\RouteKeyMethodToRouteKeyAttributeRector\Fixture;

use RectorLaravel\Tests\Rector\Class_\RouteKeyMethodToRouteKeyAttributeRector\Source\BaseModelWithoutRouteKey;

class ParentWithoutOverride extends BaseModelWithoutRouteKey
{
    public function getRouteKeyName(): string
    {
        return 'slug';
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\RouteKeyMethodToRouteKeyAttributeRector\Fixture;

use RectorLaravel\Tests\Rector\Class_\RouteKeyMethodToRouteKeyAttributeRector\Source\BaseModelWithoutRouteKey;

#[\Illuminate\Database\Eloquent\Attributes\RouteKey('slug')]
class ParentWithoutOverride extends BaseModelWithoutRouteKey
{
}

?>
