<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use Illuminate\Database\Eloquent\Relations\HasMany;

class Relation
{
    public function run(HasMany $query)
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

use Illuminate\Database\Eloquent\Relations\HasMany;

class Relation
{
    public function run(HasMany $query)
    {
        if ($query->doesntExist()) {
            return $query->exists();
        }
    }
}

?>
