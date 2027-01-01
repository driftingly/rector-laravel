<?php

namespace RectorLaravel\Tests\Rector\Class_\DescriptionPropertyToDescriptionAttributeRector\Fixture;

use Illuminate\Console\Command;

class SendEmails extends Command
{
    protected $description = 'Send marketing emails to users';
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\DescriptionPropertyToDescriptionAttributeRector\Fixture;

use Illuminate\Console\Attributes\Description;
use Illuminate\Console\Command;

#[Description('Send marketing emails to users')]
class SendEmails extends Command
{
}

?>
