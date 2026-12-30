<?php

namespace RectorLaravel\Tests\Rector\FuncCall\DispatchNowToDispatchSyncRector\Fixture;

use RectorLaravel\Tests\Rector\FuncCall\DispatchNowToDispatchSyncRector\Source\QueuedJob;

class AnotherDispatcher
{
    public function dispatchNow($job) {}
}

(new AnotherDispatcher())->dispatchNow(new QueuedJob());
app(\Illuminate\Bus\Dispatcher::class)->dispatchNow(new QueuedJob());
