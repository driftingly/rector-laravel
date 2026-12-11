<?php

namespace RectorLaravel\Tests\Rector\FuncCall\HelperFuncCallToFacadeClassRector\Fixture;

class SkipVariableCall
{
    public function run(callable $app, callable $resolve)
    {
        $app('translator');
        $resolve('translator');
    }
}

?>
