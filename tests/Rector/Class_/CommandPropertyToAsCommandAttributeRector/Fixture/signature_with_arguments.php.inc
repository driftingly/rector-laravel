<?php

namespace RectorLaravel\Tests\Rector\Class_\CommandPropertyToAsCommandAttributeRector\Fixture;

use Illuminate\Console\Command;

class SignatureWithArguments extends Command
{
    protected $signature = 'mail:send {user} {subject?} {body=hello} {tags=*a,b} {cc*} {bcc?*}';
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\CommandPropertyToAsCommandAttributeRector\Fixture;

use Illuminate\Console\Command;
use Symfony\Component\Console\Attribute\AsCommand;
use Symfony\Component\Console\Input\InputArgument;

#[AsCommand(name: 'mail:send')]
class SignatureWithArguments extends Command
{
    protected function getArguments(): array
    {
        return [
            new InputArgument('user', InputArgument::REQUIRED),
            new InputArgument('subject', InputArgument::OPTIONAL),
            new InputArgument('body', InputArgument::OPTIONAL, '', 'hello'),
            new InputArgument('tags', InputArgument::IS_ARRAY, '', ['a', 'b']),
            new InputArgument('cc', InputArgument::IS_ARRAY | InputArgument::REQUIRED),
            new InputArgument('bcc', InputArgument::IS_ARRAY),
        ];
    }
}

?>
