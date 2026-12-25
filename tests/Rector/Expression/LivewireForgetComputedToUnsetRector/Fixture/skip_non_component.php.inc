<?php

namespace RectorLaravel\Tests\Rector\Expression\LivewireForgetComputedToUnsetRector\Fixture;

class SkipNonComponent
{
    public function refresh()
    {
        $this->forgetComputed('posts');
    }

    public function forgetComputed($key) {}
}
