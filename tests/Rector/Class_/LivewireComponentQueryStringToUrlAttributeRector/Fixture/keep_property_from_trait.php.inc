<?php

namespace RectorLaravel\Tests\Rector\Class_\LivewireComponentQueryStringToUrlAttributeRector\Fixture;

use Livewire\Component;

trait WithSearch
{
    public string $search = '';
}

class KeepInheritedProperty extends Component
{
    use WithSearch;

    public string $sort = '';

    protected $queryString = [
        'search',
        'sort',
        'page' => ['as' => 'p'],
    ];
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\LivewireComponentQueryStringToUrlAttributeRector\Fixture;

use Livewire\Attributes\Url;
use Livewire\Component;

trait WithSearch
{
    public string $search = '';
}

class KeepInheritedProperty extends Component
{
    use WithSearch;

    #[Url(history: true)]
    public string $sort = '';

    protected $queryString = [
        'search',
        'page' => ['as' => 'p'],
    ];
}

?>
