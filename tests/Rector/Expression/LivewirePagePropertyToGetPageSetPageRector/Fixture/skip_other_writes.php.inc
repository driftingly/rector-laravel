<?php

namespace RectorLaravel\Tests\Rector\Expression\LivewirePagePropertyToGetPageSetPageRector\Fixture;

use Livewire\Component;
use Livewire\WithPagination;

class OtherWrites extends Component
{
    use WithPagination;

    public function run()
    {
        $this->page++;
        $this->page += 2;
        $page = $this->page = 3;
        
        return isset($this->page);
    }
}
