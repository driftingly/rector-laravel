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

use Livewire\Attributes\Computed;
use Livewire\Component;

class LocalMethodCall extends Component
{
    #[Computed]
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
