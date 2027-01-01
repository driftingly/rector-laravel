<?php

namespace RectorLaravel\Tests\Rector\Class_\CommandPropertyToAsCommandAttributeRector\Fixture;

use Illuminate\Console\Command;

class SignatureWithOptions extends Command
{
    protected $signature = 'mail:send {--queue} {--subject=} {--body=hello} {--tags=*} {--cc=*a,b} {--Q|quiet}';
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\CommandPropertyToAsCommandAttributeRector\Fixture;

use Illuminate\Console\Command;
use Symfony\Component\Console\Attribute\AsCommand;
use Symfony\Component\Console\Input\InputOption;

#[AsCommand(name: 'mail:send')]
class SignatureWithOptions extends Command
{
    protected function getOptions(): array
    {
        return [
            new InputOption('queue', null, InputOption::VALUE_NONE),
            new InputOption('subject', null, InputOption::VALUE_OPTIONAL),
            new InputOption('body', null, InputOption::VALUE_OPTIONAL, '', 'hello'),
            new InputOption('tags', null, InputOption::VALUE_OPTIONAL | InputOption::VALUE_IS_ARRAY),
            new InputOption('cc', null, InputOption::VALUE_OPTIONAL | InputOption::VALUE_IS_ARRAY, '', ['a', 'b']),
            new InputOption('quiet', 'Q', InputOption::VALUE_NONE),
        ];
    }
}

?>
