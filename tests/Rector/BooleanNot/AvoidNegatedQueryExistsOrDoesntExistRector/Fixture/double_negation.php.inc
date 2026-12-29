<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class DoubleNegation
{
    public function run(Builder $query)
    {
        $exists = !! $query->exists();
        $doesntExist = ! ! $query->doesntExist();
        $cast = (bool) ! $query->exists();
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class DoubleNegation
{
    public function run(Builder $query)
    {
        $exists = $query->exists();
        $doesntExist = $query->doesntExist();
        $cast = (bool) $query->doesntExist();
    }
}

?>
