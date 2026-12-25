<?php

namespace RectorLaravel\Tests\Rector\Expression\LivewireForgetComputedToUnsetRector\Fixture;

use Livewire\Component;

class SomeComponent extends Component
{
    public function refresh()
    {
        $this->forgetComputed('posts');
        $this->forgetComputed('posts', 'total');
        $this->forgetComputed(['posts', 'total']);
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Expression\LivewireForgetComputedToUnsetRector\Fixture;

use Livewire\Component;

class SomeComponent extends Component
{
    public function refresh()
    {
        unset($this->posts);
        unset($this->posts, $this->total);
        unset($this->posts, $this->total);
    }
}

?>
