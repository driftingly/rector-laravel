<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireEmitToDispatchRector\Fixture;

use Livewire\Component;

class EmitUp extends Component
{
    public function save($post, $data)
    {
        $this->emitUp('post-created');
    }
}
