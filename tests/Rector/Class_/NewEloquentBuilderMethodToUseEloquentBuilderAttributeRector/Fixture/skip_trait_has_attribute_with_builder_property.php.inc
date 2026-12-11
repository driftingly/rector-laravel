<?php

namespace RectorLaravel\Tests\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Builder;
use Illuminate\Database\Eloquent\Model;
use RectorLaravel\Tests\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector\Source\HasBuilderAttribute;

class SkipTraitHasAttributeBuilder extends Builder {}

class SkipTraitHasAttributeWithBuilderProperty extends Model
{
    use HasBuilderAttribute;

    protected static string $builder = SkipTraitHasAttributeBuilder::class;
}

?>
