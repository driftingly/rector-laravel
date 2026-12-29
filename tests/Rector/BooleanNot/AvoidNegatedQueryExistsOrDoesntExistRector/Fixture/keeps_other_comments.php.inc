<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class KeepsOtherComments
{
    public function run(Builder $query, bool $value)
    {
        return $value
            // before negation
            && ! $query->exists()
            && ! $query
                // inside chain
                ->where('active', true)
                ->exists();
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class KeepsOtherComments
{
    public function run(Builder $query, bool $value)
    {
        return $value
            // before negation
            && $query->doesntExist()
            && $query
                // inside chain
                ->where('active', true)
                ->doesntExist();
    }
}

?>
