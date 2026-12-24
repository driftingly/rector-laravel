<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Fixture;

use Illuminate\Support\Facades\DB;
use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Source\User;

class MixedValueKeepsPropertyAccess
{
    public function run(): void
    {
        $row = DB::selectOne('SELECT 42 AS id');

        User::where('id', '=', $row->id)->first();
        User::where('id', '!=', $row->id)->first();
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Fixture;

use Illuminate\Support\Facades\DB;
use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Source\User;

class MixedValueKeepsPropertyAccess
{
    public function run(): void
    {
        $row = DB::selectOne('SELECT 42 AS id');

        User::whereKey($row->id)->first();
        User::whereKeyNot($row->id)->first();
    }
}

?>
