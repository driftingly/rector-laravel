<?php

namespace RectorLaravel\Tests\Rector\Class_\TriesPropertyToTriesAttributeRector\Fixture;

use Illuminate\Contracts\Queue\ShouldQueue;

final class SomeJob implements ShouldQueue
{
    public $tries = 3;
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\TriesPropertyToTriesAttributeRector\Fixture;

use Illuminate\Contracts\Queue\ShouldQueue;
use Illuminate\Queue\Attributes\Tries;

#[Tries(3)]
final class SomeJob implements ShouldQueue
{
}

?>
