<?php

namespace RectorLaravel\Tests\Rector\FuncCall\DispatchNowToDispatchSyncRector\Fixture;

use Illuminate\Support\Facades\Bus;
use RectorLaravel\Tests\Rector\FuncCall\DispatchNowToDispatchSyncRector\Source\PlainJob;

dispatch_now(new PlainJob());
Bus::dispatchNow(new PlainJob());
PlainJob::dispatchNow('value');

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\FuncCall\DispatchNowToDispatchSyncRector\Fixture;

use Illuminate\Support\Facades\Bus;
use RectorLaravel\Tests\Rector\FuncCall\DispatchNowToDispatchSyncRector\Source\PlainJob;

dispatch_sync(new PlainJob());
Bus::dispatchSync(new PlainJob());
PlainJob::dispatchSync('value');

?>
