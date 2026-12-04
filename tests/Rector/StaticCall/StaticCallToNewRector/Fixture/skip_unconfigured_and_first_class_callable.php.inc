<?php

namespace RectorLaravel\Tests\Rector\StaticCall\StaticCallToNewRector\Fixture;

use Illuminate\Support\Collection;

class SkipUnconfiguredAndFirstClassCallable
{
    public function run()
    {
        $callable = Collection::make(...);
        $times = Collection::times(3);

        return \Illuminate\Database\Eloquent\Collection::make([1, 2, 3]);
    }
}
