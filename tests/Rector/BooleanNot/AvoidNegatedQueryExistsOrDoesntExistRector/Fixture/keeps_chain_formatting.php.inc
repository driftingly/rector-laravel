<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class KeepsChainFormatting
{
    public function run(Builder $query)
    {
        return ! $query
            ->where('active', true)
            ->where(
                'published',
                true
            )
            ->exists();
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class KeepsChainFormatting
{
    public function run(Builder $query)
    {
        return $query
            ->where('active', true)
            ->where(
                'published',
                true
            )
            ->doesntExist();
    }
}

?>
