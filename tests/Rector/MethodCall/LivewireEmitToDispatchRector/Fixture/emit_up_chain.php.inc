<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireEmitToDispatchRector\Fixture;

use Livewire\Component;

class EmitUpChain extends Component
{
    public function save($post)
    {
        $this->emit('post-created')->up();
        $this->emit('post-created', post: $post)->up();
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireEmitToDispatchRector\Fixture;

use Livewire\Component;

class EmitUpChain extends Component
{
    public function save($post)
    {
        $this->dispatch('post-created');
        $this->dispatch('post-created', post: $post);
    }
}

?>
