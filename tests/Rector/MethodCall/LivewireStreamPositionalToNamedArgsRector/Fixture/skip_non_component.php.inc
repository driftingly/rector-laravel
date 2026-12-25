<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireStreamPositionalToNamedArgsRector\Fixture;

class SomeStreamer
{
    public function run()
    {
        $this->stream('answer', 'Hello');
    }

    public function stream($to, $content) {}
}
