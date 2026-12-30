<?php

namespace RectorLaravel\Tests\Rector\FuncCall\DispatchNowToDispatchSyncRector\Source;

use Illuminate\Foundation\Bus\Dispatchable;

class PlainJob
{
    use Dispatchable;

    public function __construct(?string $value = null) {}
}
