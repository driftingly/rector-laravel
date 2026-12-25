<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireStreamPositionalToNamedArgsRector\Fixture;

use Livewire\Component;

class UnpackedArgs extends Component
{
    public function ask($partial, $data)
    {
        $this->stream('answer', ...$data);
    }
}
