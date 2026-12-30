<?php

namespace RectorLaravel\Tests\Rector\Expression\RemoveDoctrineTypeRegistrationRector\Fixture;

class SkipOwnDoctrineConnection
{
    public function run(\Doctrine\DBAL\Connection $connection)
    {
        $connection->getDatabasePlatform()->registerDoctrineTypeMapping('enum', 'string');
    }
}

?>
