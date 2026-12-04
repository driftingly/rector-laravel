<?php

namespace RectorLaravel\Tests\Rector\Class_\RouteKeyMethodToRouteKeyAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Model;
use RectorLaravel\Tests\Rector\Class_\RouteKeyMethodToRouteKeyAttributeRector\Source\HasUuidRouteKey;

class SkipTraitOverridesRouteKey extends Model
{
    use HasUuidRouteKey;

    public function getRouteKeyName(): string
    {
        return 'slug';
    }
}

?>
