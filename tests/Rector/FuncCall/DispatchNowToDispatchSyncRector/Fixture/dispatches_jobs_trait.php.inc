<?php

namespace RectorLaravel\Tests\Rector\FuncCall\DispatchNowToDispatchSyncRector\Fixture;

use Illuminate\Foundation\Bus\DispatchesJobs;
use RectorLaravel\Tests\Rector\FuncCall\DispatchNowToDispatchSyncRector\Source\PlainJob;
use RectorLaravel\Tests\Rector\FuncCall\DispatchNowToDispatchSyncRector\Source\QueuedJob;

class SomeController
{
    use DispatchesJobs;

    public function run(QueuedJob $queuedJob, PlainJob $plainJob)
    {
        $this->dispatchNow($queuedJob);
        $this->dispatchNow($plainJob);
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\FuncCall\DispatchNowToDispatchSyncRector\Fixture;

use Illuminate\Bus\Dispatcher;
use Illuminate\Foundation\Bus\DispatchesJobs;
use RectorLaravel\Tests\Rector\FuncCall\DispatchNowToDispatchSyncRector\Source\PlainJob;
use RectorLaravel\Tests\Rector\FuncCall\DispatchNowToDispatchSyncRector\Source\QueuedJob;

class SomeController
{
    use DispatchesJobs;

    public function run(QueuedJob $queuedJob, PlainJob $plainJob)
    {
        app(Dispatcher::class)->dispatchNow($queuedJob);
        $this->dispatchSync($plainJob);
    }
}

?>
