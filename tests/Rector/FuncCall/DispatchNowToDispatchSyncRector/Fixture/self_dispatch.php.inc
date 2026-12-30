<?php

namespace RectorLaravel\Tests\Rector\FuncCall\DispatchNowToDispatchSyncRector\Fixture;

use Illuminate\Contracts\Queue\ShouldQueue;
use Illuminate\Foundation\Bus\Dispatchable;

class SelfDispatchedJob implements ShouldQueue
{
    use Dispatchable;

    public static function run()
    {
        return self::dispatchNow('value');
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\FuncCall\DispatchNowToDispatchSyncRector\Fixture;

use Illuminate\Contracts\Queue\ShouldQueue;
use Illuminate\Foundation\Bus\Dispatchable;

class SelfDispatchedJob implements ShouldQueue
{
    use Dispatchable;

    public static function run()
    {
        return app(\Illuminate\Bus\Dispatcher::class)->dispatchNow(new static('value'));
    }
}

?>
