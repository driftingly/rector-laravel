<?php

namespace RectorLaravel\Tests\Rector\FuncCall\DispatchNowToDispatchSyncRector\Source;

use Illuminate\Contracts\Queue\ShouldQueue;
use Illuminate\Foundation\Bus\Dispatchable;

class QueuedJob implements ShouldQueue
{
    use Dispatchable;

    public function __construct(?string $value = null) {}
}
