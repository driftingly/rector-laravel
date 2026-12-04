<?php

namespace RectorLaravel\Tests\Rector\MethodCall\ModelFreshToRefreshRector\Fixture;

use Illuminate\Foundation\Testing\TestCase;
use UserLand\SomeModel;

class SomeTest extends TestCase
{
    public function test(SomeModel $job)
    {
        $this->assertSame('done', $job->fresh()->status);
        $this->assertTrue($job->fresh()->isDone());
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\ModelFreshToRefreshRector\Fixture;

use Illuminate\Foundation\Testing\TestCase;
use UserLand\SomeModel;

class SomeTest extends TestCase
{
    public function test(SomeModel $job)
    {
        $this->assertSame('done', $job->refresh()->status);
        $this->assertTrue($job->refresh()->isDone());
    }
}

?>
