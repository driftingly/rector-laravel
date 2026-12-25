<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireEmitToDispatchRector\Fixture;

use Livewire\Component;

class CreatePost extends Component
{
    public function save($post, $data)
    {
        $this->emit('post-created');
        $this->emitTo('dashboard', 'post-created');
        $this->emitSelf('post-created');
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireEmitToDispatchRector\Fixture;

use Livewire\Component;

class CreatePost extends Component
{
    public function save($post, $data)
    {
        $this->dispatch('post-created');
        $this->dispatch('post-created')->to('dashboard');
        $this->dispatch('post-created')->self();
    }
}

?>
