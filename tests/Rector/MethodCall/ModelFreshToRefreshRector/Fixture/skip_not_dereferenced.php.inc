<?php

namespace RectorLaravel\Tests\Rector\MethodCall\ModelFreshToRefreshRector\Fixture;

use PHPUnit\Framework\TestCase;
use UserLand\SomeModel;

class SkipNotDereferencedTest extends TestCase
{
    public function test(SomeModel $job)
    {
        $fresh = $job->fresh();
        $this->assertNull($job->fresh());
        $this->assertSame('done', $job->fresh()?->status);
        $this->assertSame('done', $fresh->status);
    }
}
