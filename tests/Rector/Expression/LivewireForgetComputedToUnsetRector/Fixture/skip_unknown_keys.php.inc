<?php

namespace RectorLaravel\Tests\Rector\Expression\LivewireForgetComputedToUnsetRector\Fixture;

use Livewire\Component;

class SkipUnknownKeys extends Component
{
    public $title;

    public function refresh($key, $keys)
    {
        $this->forgetComputed();
        $this->forgetComputed($key);
        $this->forgetComputed(...$keys);
        $this->forgetComputed(['posts', $key]);
        $this->forgetComputed('title');
    }
}
