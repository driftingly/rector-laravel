<?php

namespace RectorLaravel\Tests\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Builder;
use RectorLaravel\Tests\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector\Source\BaseModelWithBuilder;

class SkipParentOverridesPropertyBuilder extends Builder {}

class SkipParentOverridesWithBuilderProperty extends BaseModelWithBuilder
{
    protected static string $builder = SkipParentOverridesPropertyBuilder::class;
}

?>
