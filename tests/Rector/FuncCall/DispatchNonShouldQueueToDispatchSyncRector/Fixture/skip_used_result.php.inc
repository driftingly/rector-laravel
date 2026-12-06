<?php

namespace RectorLaravel\Tests\Rector\FuncCall\DispatchNonShouldQueueToDispatchSyncRector\Fixture;

use Illuminate\Support\Facades\Bus;
use RectorLaravel\Tests\Rector\FuncCall\DispatchNonShouldQueueToDispatchSyncRector\Source\SomeJob;

function skipUsedResult()
{
    $pendingDispatch = dispatch(new SomeJob());
    $result = Bus::dispatch(new SomeJob());
    var_dump(dispatch(new SomeJob()));

    return dispatch(new SomeJob());
}

?>
