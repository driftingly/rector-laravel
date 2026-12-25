<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireEmitToDispatchRector\Fixture;

use Livewire\Component;

class NamedParams extends Component
{
    public function save($post, $data)
    {
        $this->emit('post-created', postId: $post->id);
        $this->emitTo('dashboard', 'post-created', postId: $post->id);
        $this->emitSelf('post-created', postId: $post->id);
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireEmitToDispatchRector\Fixture;

use Livewire\Component;

class NamedParams extends Component
{
    public function save($post, $data)
    {
        $this->dispatch('post-created', postId: $post->id);
        $this->dispatch('post-created', postId: $post->id)->to('dashboard');
        $this->dispatch('post-created', postId: $post->id)->self();
    }
}

?>
