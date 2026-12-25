<?php

namespace RectorLaravel\Tests\Rector\PropertyFetch\LivewireComponentIdToGetIdRector\Fixture;

use Livewire\Component;

class ShowPost extends Component
{
    public function run()
    {
        $key = 'post-' . $this->id;
        $name = "post-{$this->id}";
        
        return $this->id ?? $key;
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\PropertyFetch\LivewireComponentIdToGetIdRector\Fixture;

use Livewire\Component;

class ShowPost extends Component
{
    public function run()
    {
        $key = 'post-' . $this->getId();
        $name = "post-{$this->getId()}";
        
        return $this->getId() ?? $key;
    }
}

?>
