<?php

namespace RectorLaravel\Tests\Rector\Class_\CommandPropertyToAsCommandAttributeRector\Fixture;

use Illuminate\Console\Command;

class SignatureWithArgumentsAndHandle extends Command
{
    protected $signature = 'mail:send {user} {--queue}';

    protected $description = 'Send the queued emails';

    public function handle(): void
    {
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

#[AsCommand(name: 'mail:send', description: 'Send the queued emails')]
class SignatureWithArgumentsAndHandle extends Command
{
    public function handle(): void
    {
    }
    protected function getArguments(): array
    {
        return [
            new InputArgument('user', InputArgument::REQUIRED),
        ];
    }
    protected function getOptions(): array
    {
        return [
            new InputOption('queue', null, InputOption::VALUE_NONE),
        ];
    }
}

?>
