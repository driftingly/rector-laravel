<?php

namespace RectorLaravel\Tests\Rector\Class_\CommandPropertyToAsCommandAttributeRector\Fixture;

use Illuminate\Console\Command;
use Symfony\Component\Console\Attribute\AsCommand;

#[AsCommand(name: 'mail:dispatch', help: 'Sends mail')]
class ExistingAsCommandWithDifferentName extends Command
{
    protected $signature = 'mail:send {user}';
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\CommandPropertyToAsCommandAttributeRector\Fixture;

use Illuminate\Console\Command;
use Symfony\Component\Console\Attribute\AsCommand;
use Symfony\Component\Console\Input\InputArgument;

#[AsCommand(name: 'mail:send', help: 'Sends mail')]
class ExistingAsCommandWithDifferentName extends Command
{
    protected function getArguments(): array
    {
        return [
            new InputArgument('user', InputArgument::REQUIRED),
        ];
    }
}

?>
