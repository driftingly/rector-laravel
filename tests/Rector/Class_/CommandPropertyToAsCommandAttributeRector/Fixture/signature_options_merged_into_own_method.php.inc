<?php

namespace RectorLaravel\Tests\Rector\Class_\CommandPropertyToAsCommandAttributeRector\Fixture;

use Illuminate\Console\Command;
use Symfony\Component\Console\Input\InputArgument;
use Symfony\Component\Console\Input\InputOption;

class SignatureOptionsMergedIntoOwnMethod extends Command
{
    protected $signature = 'mail:send {--queue}';

    protected function getOptions(): array
    {
        return [
            ['delay', 'd', InputOption::VALUE_REQUIRED, 'Delay in seconds'],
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
class SignatureOptionsMergedIntoOwnMethod extends Command
{
    protected function getOptions(): array
    {
        return [
            new InputOption('queue', null, InputOption::VALUE_NONE),
            ['delay', 'd', InputOption::VALUE_REQUIRED, 'Delay in seconds'],
        ];
    }
}

?>
