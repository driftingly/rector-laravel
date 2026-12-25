<?php

namespace RectorLaravel\Tests\Rector\Expression\LivewirePagePropertyToGetPageSetPageRector\Fixture;

use Livewire\Component;
use Livewire\WithPagination;

class OwnPage extends Component
{
    use WithPagination;

    public $page = 'home';

    public function run()
    {
        $this->page = 2;
        
        return $this->page;
    }
}
