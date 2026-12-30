<?php

namespace RectorLaravel\Tests\Sets\Laravel100\Fixture;

use Illuminate\Database\Schema\Blueprint;
use Monolog\Processor\ProcessorInterface;

class SomeProcessor implements ProcessorInterface
{
    public function __invoke(array $record): array
    {
        return $record;
    }

    public function up(Blueprint $table)
    {
        $table->ulid();
        $table->ulid('id');
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Sets\Laravel100\Fixture;

use Illuminate\Database\Schema\Blueprint;
use Monolog\Processor\ProcessorInterface;

class SomeProcessor implements ProcessorInterface
{
    public function __invoke(\Monolog\LogRecord $record): \Monolog\LogRecord
    {
        return $record;
    }

    public function up(Blueprint $table)
    {
        $table->ulid('uuid');
        $table->ulid('id');
    }
}

?>
