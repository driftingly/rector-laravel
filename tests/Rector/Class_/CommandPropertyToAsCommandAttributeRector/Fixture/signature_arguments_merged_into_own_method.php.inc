<?php

namespace RectorLaravel\Tests\Rector\Class_\CommandPropertyToAsCommandAttributeRector\Fixture;

use Illuminate\Console\Command;
use Symfony\Component\Console\Input\InputArgument;
use Symfony\Component\Console\Input\InputOption;

class SignatureArgumentsMergedIntoOwnMethod extends Command
{
    protected $signature = 'mail:send {user}';

    protected function getArguments(): array
    {
        return [
            new InputArgument('cc', InputArgument::OPTIONAL),
        ];
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\CommandPropertyToAsCommandAttributeRector\Fixture;

use Illuminate\Console\Command;
use Symfony\Component\Console\Attribute\AsCommand;
use Symfony\Component\Console\Input\InputArgument;
use Symfony\Component\Console\Input\InputOption;

#[AsCommand(name: 'mail:send')]
class SignatureArgumentsMergedIntoOwnMethod extends Command
{
    protected function getArguments(): array
    {
        return [
            new InputArgument('user', InputArgument::REQUIRED),
            new InputArgument('cc', InputArgument::OPTIONAL),
        ];
    }
}

?>
