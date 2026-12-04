<?php

namespace RectorLaravel\Tests\Rector\MethodCall\ModelFreshToRefreshRector\Fixture;

use Illuminate\Foundation\Testing\TestCase;
use UserLand\SomeModel;

class SkipFreshWithRelationsTest extends TestCase
{
    public function test(SomeModel $job)
    {
        $this->assertCount(2, $job->fresh(['tasks'])->tasks);
    }
}
