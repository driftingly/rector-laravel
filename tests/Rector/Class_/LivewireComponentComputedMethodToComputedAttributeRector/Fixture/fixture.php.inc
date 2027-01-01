<?php

namespace RectorLaravel\Tests\Rector\Class_\LivewireComponentComputedMethodToComputedAttributeRector\Fixture;

use Livewire\Component;

class MyComponent extends Component
{
    public function getFooBarProperty()
    {

    }

    public function getBarFooProperty()
    {

    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\LivewireComponentComputedMethodToComputedAttributeRector\Fixture;

use Livewire\Attributes\Computed;
use Livewire\Component;

class MyComponent extends Component
{
    #[Computed]
    public function fooBar()
    {

    }

    #[Computed]
    public function barFoo()
    {

    }
}

?>
