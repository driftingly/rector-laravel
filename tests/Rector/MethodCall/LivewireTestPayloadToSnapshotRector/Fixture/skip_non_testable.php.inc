<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireTestPayloadToSnapshotRector\Fixture;

class SomeAsserter
{
    public function test()
    {
        $this->assertPayloadSet('title');
    }

    public function assertPayloadSet($name) {}
}
