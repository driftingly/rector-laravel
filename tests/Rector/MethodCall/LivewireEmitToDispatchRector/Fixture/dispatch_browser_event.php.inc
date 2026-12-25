<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireEmitToDispatchRector\Fixture;

use Livewire\Component;

class BrowserEvent extends Component
{
    public function save($post, $data)
    {
        $this->dispatchBrowserEvent('post-created');
        $this->dispatchBrowserEvent('post-created', []);
        $this->dispatchBrowserEvent('post-created', ['postId' => $post->id, 'title' => 'New']);
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireEmitToDispatchRector\Fixture;

use Livewire\Component;

class BrowserEvent extends Component
{
    public function save($post, $data)
    {
        $this->dispatch('post-created');
        $this->dispatch('post-created');
        $this->dispatch('post-created', postId: $post->id, title: 'New');
    }
}

?>
