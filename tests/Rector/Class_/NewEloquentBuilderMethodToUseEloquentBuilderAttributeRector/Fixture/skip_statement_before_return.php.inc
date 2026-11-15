<?php

namespace RectorLaravel\Tests\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Builder;
use Illuminate\Database\Eloquent\Model;

class UserBuilder extends Builder {}

class SkipStatementBeforeReturn extends Model
{
    public function newEloquentBuilder($query): UserBuilder
    {
        logger()->info('builder');

        return new UserBuilder($query);
    }
}

?>
