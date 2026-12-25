<?php

namespace RectorLaravel\Tests\Rector\Class_\LivewireComponentQueryStringToUrlAttributeRector\Fixture;

use Livewire\Component;

abstract class AbstractList extends Component
{
    public string $sort = '';
}

class SkipPropertyFromParent extends AbstractList
{
    protected $queryString = ['sort' => ['except' => '']];
}
