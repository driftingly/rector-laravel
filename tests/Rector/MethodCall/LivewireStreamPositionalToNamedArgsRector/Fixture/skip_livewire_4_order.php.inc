<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireStreamPositionalToNamedArgsRector\Fixture;

use Livewire\Component;

class NewOrder extends Component
{
    public function ask($partial, $data)
    {
        $this->stream('Hello');
        $this->stream('Hello', true);
        $this->stream('Hello', false, 'answer');
    }
}
