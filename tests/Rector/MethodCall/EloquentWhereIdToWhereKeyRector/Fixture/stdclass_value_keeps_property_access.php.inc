<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Fixture;

use Illuminate\Database\Eloquent\Builder;
use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Source\User;

class StdClassValueKeepsPropertyAccess
{
    public function run(): void
    {
        /** @var \stdClass $row */
        $row = $this->fetchRow();

        User::where('id', '=', $row->id)->first();
        User::where('id', '!=', $row->id)->first();

        /** @var Builder<User> $query */
        $query = User::query();
        $query->where('id', $row->id)->first();
    }

    private function fetchRow(): \stdClass
    {
        throw new \LogicException;
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Fixture;

use Illuminate\Database\Eloquent\Builder;
use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Source\User;

class StdClassValueKeepsPropertyAccess
{
    public function run(): void
    {
        /** @var \stdClass $row */
        $row = $this->fetchRow();

        User::whereKey($row->id)->first();
        User::whereKeyNot($row->id)->first();

        /** @var Builder<User> $query */
        $query = User::query();
        $query->whereKey($row->id)->first();
    }

    private function fetchRow(): \stdClass
    {
        throw new \LogicException;
    }
}

?>
