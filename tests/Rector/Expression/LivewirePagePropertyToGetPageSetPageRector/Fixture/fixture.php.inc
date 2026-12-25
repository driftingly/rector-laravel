<?php

namespace RectorLaravel\Tests\Rector\Expression\LivewirePagePropertyToGetPageSetPageRector\Fixture;

use Livewire\Component;
use Livewire\WithPagination;

class ShowPosts extends Component
{
    use WithPagination;

    public function run()
    {
        $this->page = 2;
        $this->page = $this->page + 1;
        
        return $this->page;
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Expression\LivewirePagePropertyToGetPageSetPageRector\Fixture;

use Livewire\Component;
use Livewire\WithPagination;

class ShowPosts extends Component
{
    use WithPagination;

    public function run()
    {
        $this->setPage(2);
        $this->setPage($this->getPage() + 1);
        
        return $this->getPage();
    }
}

?>
