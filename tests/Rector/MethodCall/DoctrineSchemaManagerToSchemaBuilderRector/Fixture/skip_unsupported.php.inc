<?php

namespace RectorLaravel\Tests\Rector\MethodCall\DoctrineSchemaManagerToSchemaBuilderRector\Fixture;

use Illuminate\Support\Facades\DB;
use Illuminate\Support\Facades\Schema;

class SkipUnsupported
{
    public function up($otherSchemaManager)
    {
        DB::getDoctrineSchemaManager()->tablesExist(['users', 'posts']);
        DB::getDoctrineSchemaManager()->listTableDetails('users')->hasIndex('Users_Email_Index');
        DB::getDoctrineSchemaManager()->listTableDetails('users')->getColumns();
        $otherSchemaManager->tablesExist('users');
        Schema::hasColumn('users', 'email');
    }
}

?>
