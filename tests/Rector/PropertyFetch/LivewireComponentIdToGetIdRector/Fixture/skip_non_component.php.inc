<?php

namespace RectorLaravel\Tests\Rector\PropertyFetch\LivewireComponentIdToGetIdRector\Fixture;

class SomeModel
{
    public $id;

    public function run()
    {
        return $this->id;
    }
}
