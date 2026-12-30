<?php

namespace RectorLaravel\Tests\Rector\MethodCall\DoctrineSchemaManagerToSchemaBuilderRector\Fixture;

use Illuminate\Support\Facades\DB;
use Illuminate\Support\Facades\Schema;

class SomeMigration
{
    public function up(string $table)
    {
        DB::getDoctrineSchemaManager()->tablesExist('users');
        DB::connection('other')->getDoctrineSchemaManager()->tablesExist([$table]);
        Schema::getConnection()->getDoctrineSchemaManager()->listTableDetails('users')->hasIndex('users_email_index');
        DB::getDoctrineSchemaManager()->introspectTable('users')->hasColumn('email');
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\DoctrineSchemaManagerToSchemaBuilderRector\Fixture;

use Illuminate\Support\Facades\DB;
use Illuminate\Support\Facades\Schema;

class SomeMigration
{
    public function up(string $table)
    {
        DB::getSchemaBuilder()->hasTable('users');
        DB::connection('other')->getSchemaBuilder()->hasTable($table);
        Schema::getConnection()->getSchemaBuilder()->hasIndex('users', 'users_email_index');
        DB::getSchemaBuilder()->hasColumn('users', 'email');
    }
}

?>
