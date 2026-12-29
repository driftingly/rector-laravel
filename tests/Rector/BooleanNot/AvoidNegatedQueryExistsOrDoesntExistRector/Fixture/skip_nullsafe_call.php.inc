<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class SkipNullsafeCall
{
    public function run(?Builder $nullable, Builder $query)
    {
        return ! $nullable?->exists()
            || ! $nullable?->where('active', true)->exists()
            || ! $query?->where('active', true)->where('published', true)->exists();
    }
}

?>
