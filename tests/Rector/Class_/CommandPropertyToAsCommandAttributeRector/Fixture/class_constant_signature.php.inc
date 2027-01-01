<?php

namespace RectorLaravel\Tests\Rector\Class_\CommandPropertyToAsCommandAttributeRector\Fixture;

use Illuminate\Console\Command;

class ClassConstantSignature extends Command
{
    private const PREFIX = 'mail';

    protected $signature = self::PREFIX . ':send {user}';
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\CommandPropertyToAsCommandAttributeRector\Fixture;

use Illuminate\Console\Command;
use Symfony\Component\Console\Attribute\AsCommand;
use Symfony\Component\Console\Input\InputArgument;

#[AsCommand(name: 'mail:send')]
class ClassConstantSignature extends Command
{
    private const PREFIX = 'mail';

    protected function getArguments(): array
    {
        return [
            new InputArgument('user', InputArgument::REQUIRED),
        ];
    }
}

?>
