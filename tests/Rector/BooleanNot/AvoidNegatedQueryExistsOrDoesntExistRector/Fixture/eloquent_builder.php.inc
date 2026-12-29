<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class EloquentBuilder
{
    public function run(Builder $query)
    {
        if (! $query->where('active', true)->exists()) {
            return ! $query->doesntExist();
        }
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class EloquentBuilder
{
    public function run(Builder $query)
    {
        if ($query->where('active', true)->doesntExist()) {
            return $query->exists();
        }
    }
}

?>
