<?php

namespace RectorLaravel\Tests\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Model;

class NotAnEloquentBuilder
{
    public function __construct($query) {}
}

class SkipBuilderNotExtendingEloquentBuilder extends Model
{
    public function newEloquentBuilder($query): NotAnEloquentBuilder
    {
        return new NotAnEloquentBuilder($query);
    }
}

?>
