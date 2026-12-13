<?php

namespace RectorLaravel\Tests\Rector\StaticCall\MinutesToSecondsInCacheRector\Fixture;

class SkipOtherMethodCall
{
    public function run()
    {
        \Illuminate\Support\Facades\Cache::get('key');
    }
}

?>
