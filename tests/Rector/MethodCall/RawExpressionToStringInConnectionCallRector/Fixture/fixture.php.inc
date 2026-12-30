<?php

namespace RectorLaravel\Tests\Rector\MethodCall\RawExpressionToStringInConnectionCallRector\Fixture;

use Illuminate\Database\Connection;
use Illuminate\Support\Facades\DB;

class SomeClass
{
    public function run(Connection $connection, string $sql)
    {
        DB::statement(DB::raw('PRAGMA foreign_keys = ON'));
        DB::select(DB::raw($sql), ['id' => 1]);
        DB::connection('other')->select(DB::raw($sql));
        $connection->unprepared($connection->raw($sql));
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\RawExpressionToStringInConnectionCallRector\Fixture;

use Illuminate\Database\Connection;
use Illuminate\Support\Facades\DB;

class SomeClass
{
    public function run(Connection $connection, string $sql)
    {
        DB::statement('PRAGMA foreign_keys = ON');
        DB::select($sql, ['id' => 1]);
        DB::connection('other')->select($sql);
        $connection->unprepared($sql);
    }
}

?>
