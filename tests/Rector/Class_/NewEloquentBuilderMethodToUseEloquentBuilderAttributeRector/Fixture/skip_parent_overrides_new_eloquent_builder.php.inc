<?php

namespace RectorLaravel\Tests\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Builder;
use RectorLaravel\Tests\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector\Source\BaseModelWithBuilder;

class SkipParentOverridesBuilder extends Builder {}

class SkipParentOverridesNewEloquentBuilder extends BaseModelWithBuilder
{
    public function newEloquentBuilder($query): SkipParentOverridesBuilder
    {
        return new SkipParentOverridesBuilder($query);
    }
}

?>
