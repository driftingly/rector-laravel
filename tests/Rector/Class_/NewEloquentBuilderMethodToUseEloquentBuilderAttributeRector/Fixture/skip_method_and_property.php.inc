<?php

namespace RectorLaravel\Tests\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Builder;
use Illuminate\Database\Eloquent\Model;

class UserBuilder extends Builder {}

class OtherBuilder extends Builder {}

class SkipMethodAndProperty extends Model
{
    protected static string $builder = OtherBuilder::class;

    public function newEloquentBuilder($query): UserBuilder
    {
        return new UserBuilder($query);
    }
}

?>
