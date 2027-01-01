<?php

namespace RectorLaravel\Tests\Rector\Class_\CommandPropertyToAsCommandAttributeRector\Fixture;

use Illuminate\Console\Command;

abstract class GeneratorLikeCommand extends Command
{
    protected function getArguments(): array
    {
        return [['name', null, 'The name']];
    }

    protected function getOptions(): array
    {
        return [['force', null, null, 'Overwrite']];
    }
}

class InheritedParameterMethodsWithArguments extends GeneratorLikeCommand
{
    protected $signature = 'make:thing {user}';
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\CommandPropertyToAsCommandAttributeRector\Fixture;

use Illuminate\Console\Command;
use Symfony\Component\Console\Attribute\AsCommand;
use Symfony\Component\Console\Input\InputArgument;

abstract class GeneratorLikeCommand extends Command
{
    protected function getArguments(): array
    {
        return [['name', null, 'The name']];
    }

    protected function getOptions(): array
    {
        return [['force', null, null, 'Overwrite']];
    }
}

#[AsCommand(name: 'make:thing')]
class InheritedParameterMethodsWithArguments extends GeneratorLikeCommand
{
    protected function getArguments(): array
    {
        return [
            new InputArgument('user', InputArgument::REQUIRED),
        ];
    }
    protected function getOptions(): array
    {
        return [];
    }
}

?>
