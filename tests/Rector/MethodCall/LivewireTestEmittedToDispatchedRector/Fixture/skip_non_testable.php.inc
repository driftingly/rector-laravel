<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireTestEmittedToDispatchedRector\Fixture;

class SomeAsserter
{
    public function test()
    {
        $this->assertEmitted('post-created');
    }

    public function assertEmitted($event) {}
}
