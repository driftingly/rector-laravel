<?php

namespace RectorLaravel\Tests\Rector\Expression\RemoveDoctrineTypeRegistrationRector\Fixture;

use Illuminate\Support\Facades\DB;
use Illuminate\Support\Facades\Schema;

class SomeMigration
{
    public function up()
    {
        DB::getDoctrineSchemaManager()->getDatabasePlatform()->registerDoctrineTypeMapping('enum', 'string');
        Schema::getConnection()->getDoctrineConnection()->getDatabasePlatform()->registerDoctrineTypeMapping('enum', 'string');
        DB::registerDoctrineType(SomeType::class, 'some', 'some');

        Schema::dropIfExists('users');
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Expression\RemoveDoctrineTypeRegistrationRector\Fixture;

use Illuminate\Support\Facades\DB;
use Illuminate\Support\Facades\Schema;

class SomeMigration
{
    public function up()
    {
        Schema::dropIfExists('users');
    }
}

?>
