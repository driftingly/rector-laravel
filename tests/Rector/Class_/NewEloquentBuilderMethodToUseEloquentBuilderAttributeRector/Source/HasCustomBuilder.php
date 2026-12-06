<?php

namespace RectorLaravel\Tests\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector\Source;

use Illuminate\Database\Eloquent\Builder;

trait HasCustomBuilder
{
    public function newEloquentBuilder($query)
    {
        return new Builder($query);
    }
}
