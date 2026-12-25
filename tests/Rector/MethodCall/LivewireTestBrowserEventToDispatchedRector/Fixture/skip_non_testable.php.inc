<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireTestBrowserEventToDispatchedRector\Fixture;

class SomeAsserter
{
    public function test()
    {
        $this->assertDispatchedBrowserEvent('title');
    }

    public function assertDispatchedBrowserEvent($name) {}
}
