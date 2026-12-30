<?php

namespace RectorLaravel\Tests\Rector\FuncCall\DispatchNowToDispatchSyncRector\Fixture;

use Illuminate\Support\Facades\Bus;

function unknownJob($job)
{
    dispatch_now($job);
    Bus::dispatchNow($job);
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\FuncCall\DispatchNowToDispatchSyncRector\Fixture;

use Illuminate\Support\Facades\Bus;

function unknownJob($job)
{
    dispatch_sync($job);
    Bus::dispatchSync($job);
}

?>
