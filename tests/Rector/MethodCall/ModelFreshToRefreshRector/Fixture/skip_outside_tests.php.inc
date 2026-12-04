<?php

namespace RectorLaravel\Tests\Rector\MethodCall\ModelFreshToRefreshRector\Fixture;

use UserLand\SomeModel;

class SomeService
{
    public function run(SomeModel $job)
    {
        return $job->fresh()->status;
    }
}
