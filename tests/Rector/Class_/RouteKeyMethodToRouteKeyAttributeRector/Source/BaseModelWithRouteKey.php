<?php

namespace RectorLaravel\Tests\Rector\Class_\RouteKeyMethodToRouteKeyAttributeRector\Source;

use Illuminate\Database\Eloquent\Model;

abstract class BaseModelWithRouteKey extends Model
{
    public function getRouteKeyName()
    {
        return 'uuid';
    }
}
