<?php

namespace RectorLaravel\Tests\Rector\Class_\CommandPropertyToAsCommandAttributeRector\Fixture;

use Illuminate\Console\Command;

class SignatureWithDescriptions extends Command
{
    protected $signature = 'mail:send {user : The user ID} {--queue : Queue the mail} {--tries=3 : How many tries}';

    protected $description = 'Send the queued emails';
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
class SignatureWithDescriptions extends Command
{
    protected function getArguments(): array
    {
        return [
            new InputArgument('user', InputArgument::REQUIRED, 'The user ID'),
        ];
    }

    protected function getOptions(): array
    {
        return [
            new InputOption('queue', null, InputOption::VALUE_NONE, 'Queue the mail'),
            new InputOption('tries', null, InputOption::VALUE_OPTIONAL, 'How many tries', '3'),
        ];
    }
}

?>
