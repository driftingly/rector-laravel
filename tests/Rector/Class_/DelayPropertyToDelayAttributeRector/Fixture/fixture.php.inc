<?php

namespace RectorLaravel\Tests\Rector\Class_\DelayPropertyToDelayAttributeRector\Fixture;

use Illuminate\Contracts\Queue\ShouldQueue;

final class ProcessPodcast implements ShouldQueue
{
    public $delay = 10;
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\DelayPropertyToDelayAttributeRector\Fixture;

use Illuminate\Contracts\Queue\ShouldQueue;
use Illuminate\Queue\Attributes\Delay;

#[Delay(10)]
final class ProcessPodcast implements ShouldQueue
{
}

?>
