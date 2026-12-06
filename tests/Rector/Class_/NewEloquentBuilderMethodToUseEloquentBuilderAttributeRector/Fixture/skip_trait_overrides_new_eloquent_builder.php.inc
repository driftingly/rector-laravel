<?php

namespace RectorLaravel\Tests\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Builder;
use Illuminate\Database\Eloquent\Model;
use RectorLaravel\Tests\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector\Source\HasCustomBuilder;

class SkipTraitOverridesBuilder extends Builder {}

class SkipTraitOverridesNewEloquentBuilder extends Model
{
    use HasCustomBuilder;

    public function newEloquentBuilder($query): SkipTraitOverridesBuilder
    {
        return new SkipTraitOverridesBuilder($query);
    }
}

?>
