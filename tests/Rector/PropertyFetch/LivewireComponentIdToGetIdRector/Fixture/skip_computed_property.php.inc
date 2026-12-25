<?php

namespace RectorLaravel\Tests\Rector\PropertyFetch\LivewireComponentIdToGetIdRector\Fixture;

use Livewire\Component;

class ComputedId extends Component
{
    public function getIdProperty()
    {
        return 1;
    }

    public function run()
    {
        return $this->id;
    }
}
