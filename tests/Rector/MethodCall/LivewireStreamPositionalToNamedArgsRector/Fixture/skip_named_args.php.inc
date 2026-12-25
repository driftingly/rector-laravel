<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireStreamPositionalToNamedArgsRector\Fixture;

use Livewire\Component;

class NamedArgs extends Component
{
    public function ask($partial, $data)
    {
        $this->stream(to: 'answer', content: $partial);
        $this->stream('Hello', el: '#container');
    }
}
