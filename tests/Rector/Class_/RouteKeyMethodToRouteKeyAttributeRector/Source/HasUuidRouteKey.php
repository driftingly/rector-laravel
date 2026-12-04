<?php

namespace RectorLaravel\Tests\Rector\Class_\RouteKeyMethodToRouteKeyAttributeRector\Source;

trait HasUuidRouteKey
{
    public function getRouteKeyName()
    {
        return 'uuid';
    }
}
