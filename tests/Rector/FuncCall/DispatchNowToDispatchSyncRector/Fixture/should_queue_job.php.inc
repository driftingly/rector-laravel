<?php

namespace RectorLaravel\Tests\Rector\FuncCall\DispatchNowToDispatchSyncRector\Fixture;

use Illuminate\Support\Facades\Bus;
use RectorLaravel\Tests\Rector\FuncCall\DispatchNowToDispatchSyncRector\Source\QueuedJob;

$result = dispatch_now(new QueuedJob());
$result = Bus::dispatchNow(new QueuedJob(), $handler);
$result = QueuedJob::dispatchNow('value');

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\FuncCall\DispatchNowToDispatchSyncRector\Fixture;

use Illuminate\Bus\Dispatcher;
use Illuminate\Support\Facades\Bus;
use RectorLaravel\Tests\Rector\FuncCall\DispatchNowToDispatchSyncRector\Source\QueuedJob;

$result = app(Dispatcher::class)->dispatchNow(new QueuedJob());
$result = app(Dispatcher::class)->dispatchNow(new QueuedJob(), $handler);
$result = app(Dispatcher::class)->dispatchNow(new QueuedJob('value'));

?>
