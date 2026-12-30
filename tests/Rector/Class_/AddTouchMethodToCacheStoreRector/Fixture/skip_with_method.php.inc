<?php

namespace RectorLaravel\Tests\Rector\Class_\AddTouchMethodToCacheStoreRector\Fixture;

use Illuminate\Contracts\Cache\Store;

class SkipWithMethod implements Store
{
    public function touch($key, $seconds)
    {
        return true;
    }
}

?>
