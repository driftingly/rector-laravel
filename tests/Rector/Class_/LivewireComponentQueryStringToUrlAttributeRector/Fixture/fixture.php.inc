<?php

namespace RectorLaravel\Tests\Rector\Class_\LivewireComponentQueryStringToUrlAttributeRector\Fixture;

use Livewire\Component;

class MyComponent extends Component
{
    public const FOO_BAR = 'foo';

    public string $something = '';

    public string $another = '';

    public string $asKey = '';

    protected $queryString = [
        'something',
        'another',
        'asKey' => ['except' => 1, 'as' => 'foo'],
        self::FOO_BAR,
    ];
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\LivewireComponentQueryStringToUrlAttributeRector\Fixture;

use Livewire\Attributes\Url;
use Livewire\Component;

class MyComponent extends Component
{
    public const FOO_BAR = 'foo';

    #[Url(history: true)]
    public string $something = '';

    #[Url(history: true)]
    public string $another = '';

    #[Url(except: 1, as: 'foo', history: true)]
    public string $asKey = '';

    protected $queryString = [
        self::FOO_BAR,
    ];
}

?>
