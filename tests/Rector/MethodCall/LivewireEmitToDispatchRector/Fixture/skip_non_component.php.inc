<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireEmitToDispatchRector\Fixture;

class SomeEmitter
{
    public function run()
    {
        $this->emit('post-created');
    }

    public function emit($event) {}
}
