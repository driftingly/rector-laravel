<?php

namespace RectorLaravel\Tests\Rector\Class_\CommandPropertyToAsCommandAttributeRector\Fixture;

use Illuminate\Console\Command;

class NamePropertyReadInClass extends Command
{
    protected $name = 'mail:send';

    public function handle(): void
    {
        $this->info($this->name);
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\CommandPropertyToAsCommandAttributeRector\Fixture;

use Illuminate\Console\Command;
use Symfony\Component\Console\Attribute\AsCommand;

#[AsCommand(name: 'mail:send')]
class NamePropertyReadInClass extends Command
{
    public function handle(): void
    {
        $this->info($this->getName());
    }
}

?>
