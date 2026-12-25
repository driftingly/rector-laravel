<?php

namespace RectorLaravel\Tests\Rector\Class_\LivewireComponentComputedMethodToComputedAttributeRector\Fixture;

use Livewire\Component;

class LocalMethodCall extends Component
{
    public function getTotalProperty()
    {
        return 1;
    }

    public function show()
    {
        $anonymous = new class
        {
            public function run()
            {
                return $this->getTotalProperty();
            }
        };

        return $this->getTotalProperty() + $this->total;
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\LivewireComponentComputedMethodToComputedAttributeRector\Fixture;

use Livewire\Component;

class LocalMethodCall extends Component
{
    #[\Livewire\Attributes\Computed]
    public function total()
    {
        return 1;
    }

    public function show()
    {
        $anonymous = new class
        {
            public function run()
            {
                return $this->getTotalProperty();
            }
        };

        return $this->total() + $this->total;
    }
}

?>
