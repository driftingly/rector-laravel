<?php

namespace RectorLaravel\Tests\Rector\PropertyFetch\LivewireComponentIdToGetIdRector\Fixture;

use Livewire\Component;

class WriteId extends Component
{
    public function run()
    {
        $this->id = 'new';
        unset($this->id);
        
        return isset($this->id);
    }
}
