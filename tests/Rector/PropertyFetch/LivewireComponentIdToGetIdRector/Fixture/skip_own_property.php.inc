<?php

namespace RectorLaravel\Tests\Rector\PropertyFetch\LivewireComponentIdToGetIdRector\Fixture;

use Livewire\Component;

class OwnProperty extends Component
{
    public $id;

    public function run()
    {
        return $this->id;
    }
}
