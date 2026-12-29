<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class SkipArguments
{
    public function run(Builder $query, array $arguments)
    {
        return ! $query->exists('column') || ! $query->exists(...$arguments);
    }
}

?>
