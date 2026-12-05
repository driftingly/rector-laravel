<?php

namespace RectorLaravel\Tests\Rector\StaticCall\DispatchToHelperFunctionsRector\Fixture;

use Illuminate\Contracts\Queue\ShouldQueue;
use Illuminate\Foundation\Bus\Dispatchable;

class BusDispatchableWithinSelfChained implements ShouldQueue
{
    use Dispatchable;

    public function __construct(private $subject = null) {}

    public function handle()
    {
        self::dispatch($this->subject)->onQueue('low');
    }
}
-----
<?php

namespace RectorLaravel\Tests\Rector\StaticCall\DispatchToHelperFunctionsRector\Fixture;

use Illuminate\Contracts\Queue\ShouldQueue;
use Illuminate\Foundation\Bus\Dispatchable;

class BusDispatchableWithinSelfChained implements ShouldQueue
{
    use Dispatchable;

    public function __construct(private $subject = null) {}

    public function handle()
    {
        dispatch(new static($this->subject))->onQueue('low');
    }
}
