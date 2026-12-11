<?php

namespace RectorLaravel\Tests\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Builder;
use Illuminate\Database\Eloquent\Model;

class UserBuilder extends Builder {}

class SkipBuilderWithOtherArguments extends Model
{
    public function newEloquentBuilder($query): UserBuilder
    {
        return new UserBuilder($query->select('id'));
    }
}

?>
