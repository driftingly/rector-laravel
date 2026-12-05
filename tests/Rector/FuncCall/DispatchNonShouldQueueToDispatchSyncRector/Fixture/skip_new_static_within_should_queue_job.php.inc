<?php

namespace RectorLaravel\Tests\Rector\FuncCall\DispatchNonShouldQueueToDispatchSyncRector\Fixture;

use Illuminate\Contracts\Queue\ShouldQueue;
use Illuminate\Foundation\Bus\Dispatchable;

class SkipNewStaticWithinShouldQueueJob implements ShouldQueue
{
    use Dispatchable;

    public function handle()
    {
        dispatch(new static());
        dispatch(new static())->onQueue('low');
        dispatch(new self());
    }
}

?>
