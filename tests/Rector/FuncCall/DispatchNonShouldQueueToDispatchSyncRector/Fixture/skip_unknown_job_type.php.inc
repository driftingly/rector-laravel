<?php

namespace RectorLaravel\Tests\Rector\FuncCall\DispatchNonShouldQueueToDispatchSyncRector\Fixture;

use Illuminate\Support\Facades\Bus;

function skipUnknownJobType($job, \Some\Missing\Job $missingJob, object $object)
{
    dispatch($job);
    dispatch($missingJob);
    dispatch($object);
    dispatch(new \Some\Missing\Job());
    Bus::dispatch($job);
}

?>
