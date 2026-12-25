<?php

namespace RectorLaravel\Tests\Rector\Expression\LivewirePagePropertyToGetPageSetPageRector\Fixture;

use Livewire\Component;

class WithoutPagination extends Component
{
    public function run()
    {
        $this->page = 2;
        
        return $this->page;
    }
}
