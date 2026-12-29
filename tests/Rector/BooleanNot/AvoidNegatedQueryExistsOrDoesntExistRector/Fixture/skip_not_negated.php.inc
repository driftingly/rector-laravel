<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class SkipNotNegated
{
    public function run(Builder $query)
    {
        return $query->exists() || $query->doesntExist();
    }
}

?>
