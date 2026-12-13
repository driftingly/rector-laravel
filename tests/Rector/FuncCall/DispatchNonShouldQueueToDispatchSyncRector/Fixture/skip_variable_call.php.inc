<?php

namespace RectorLaravel\Tests\Rector\FuncCall\DispatchNonShouldQueueToDispatchSyncRector\Fixture;

use RectorLaravel\Tests\Rector\FuncCall\DispatchNonShouldQueueToDispatchSyncRector\Source\SomeJob;

function skipVariableFunctionCall(callable $dispatch)
{
    $dispatch(new SomeJob());
}

function skipVariableMethodCall(\Illuminate\Contracts\Bus\Dispatcher $dispatcher, string $dispatch)
{
    $dispatcher->$dispatch(new SomeJob());
}

?>
