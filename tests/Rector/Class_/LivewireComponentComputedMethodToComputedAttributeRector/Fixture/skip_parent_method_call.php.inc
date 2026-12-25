<?php

namespace RectorLaravel\Tests\Rector\Class_\LivewireComponentComputedMethodToComputedAttributeRector\Fixture;

use Livewire\Component;

class SkipParentMethodCall extends SomeParentComponent
{
    public function getTotalProperty()
    {
        return parent::getTotalProperty() + 1;
    }
}

class SomeParentComponent extends Component {}
