<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class SkipVariableMethodName
{
    public function run(Builder $query, string $method)
    {
        return ! $query->$method();
    }
}

?>
