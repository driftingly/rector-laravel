<?php

namespace RectorLaravel\Tests\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Builder;
use RectorLaravel\Tests\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector\Source\BaseModelWithBuilderAttribute;

class SkipParentHasAttributeBuilder extends Builder {}

class SkipParentHasAttributeWithBuilderProperty extends BaseModelWithBuilderAttribute
{
    protected static string $builder = SkipParentHasAttributeBuilder::class;
}

?>
