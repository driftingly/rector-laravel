<?php

namespace RectorLaravel\Tests\Rector\Class_\CommandPropertyToAsCommandAttributeRector\Fixture;

use Illuminate\Console\Command;

class SignatureWithStrayText extends Command
{
    protected $signature = 'mail:send {user} unparsed';
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\CommandPropertyToAsCommandAttributeRector\Fixture;

use Illuminate\Console\Command;
use Symfony\Component\Console\Attribute\AsCommand;
use Symfony\Component\Console\Input\InputArgument;

#[AsCommand(name: 'mail:send')]
class SignatureWithStrayText extends Command
{
    protected function getArguments(): array
    {
        return [
            new InputArgument('user', InputArgument::REQUIRED),
        ];
    }
}

?>
