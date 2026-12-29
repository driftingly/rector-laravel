<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use Illuminate\Database\Eloquent\Builder;
use Illuminate\Database\Eloquent\Relations\HasMany;

class UnionOfSupportedTypes
{
    public function run(Builder|HasMany $query)
    {
        if (! $query->exists()) {
            return ! $query->doesntExist();
        }
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use Illuminate\Database\Eloquent\Builder;
use Illuminate\Database\Eloquent\Relations\HasMany;

class UnionOfSupportedTypes
{
    public function run(Builder|HasMany $query)
    {
        if ($query->doesntExist()) {
            return $query->exists();
        }
    }
}

?>
