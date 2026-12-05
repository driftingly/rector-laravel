<?php

namespace RectorLaravel\Tests\Rector\FuncCall\DispatchNonShouldQueueToDispatchSyncRector\Fixture;

use Illuminate\Support\Facades\Bus;
use RectorLaravel\Tests\Rector\FuncCall\DispatchNonShouldQueueToDispatchSyncRector\Source\SomeJob;

dispatch(new SomeJob())->afterResponse();
dispatch(new SomeJob())->onQueue('low')->delay(10);
Bus::dispatch(new SomeJob())->afterResponse();

?>
