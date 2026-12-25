<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireEmitToDispatchRector\Fixture;

use Livewire\Component;

class UnknownData extends Component
{
    public function save($post, $data)
    {
        $this->dispatchBrowserEvent('post-created', $data);
        $this->dispatchBrowserEvent('post-created', ['first', 'second']);
        $this->dispatchBrowserEvent('post-created', ['post-id' => 1]);
        $this->dispatchBrowserEvent('post-created', ['event' => 'name']);
        $this->dispatchBrowserEvent('post-created', [...$data]);
    }
}
