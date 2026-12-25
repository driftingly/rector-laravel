<?php

namespace RectorLaravel\Tests\Rector\PropertyFetch\LivewireComponentIdToGetIdRector\Fixture;

use Livewire\Component;

trait HasOwnId
{
    public $id;
}

class PropertyFromTrait extends Component
{
    use HasOwnId;

    public function run()
    {
        return $this->id;
    }
}
