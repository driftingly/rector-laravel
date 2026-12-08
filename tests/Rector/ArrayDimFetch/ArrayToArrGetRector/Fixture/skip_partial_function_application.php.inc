<?php

namespace RectorLaravel\Tests\Rector\ArrayDimFetch\ArrayToArrGetRector\Fixture;

class SkipPartialFunctionApplication
{
    public function run()
    {
        $sorter = sort(?);
    }
}
