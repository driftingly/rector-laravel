<?php

namespace RectorLaravel\Tests\Rector\PropertyFetch\LivewireComponentIdToGetIdRector\Fixture;

use Livewire\Component;

class ComputedMethodId extends Component
{
    #[\Livewire\Attributes\Computed]
    public function id()
    {
        return 1;
    }

    public function run()
    {
        return $this->id;
    }
}
