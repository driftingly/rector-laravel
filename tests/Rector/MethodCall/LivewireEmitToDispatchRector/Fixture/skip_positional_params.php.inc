<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireEmitToDispatchRector\Fixture;

use Livewire\Component;

class PositionalParams extends Component
{
    public function save($post, $data)
    {
        $this->emit('post-created', $post->id);
        $this->emitTo('dashboard', 'post-created', $post->id);
        $this->emitSelf('post-created', $post->id);
        $this->emit('post-created', ...$data);
        $this->emit(...$data);
    }
}
