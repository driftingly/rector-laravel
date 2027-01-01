<?php

namespace RectorLaravel\Tests\Rector\Class_\ReplaceExpectsMethodsInTestsRector\Fixture;

use RectorLaravel\Tests\Rector\Class_\ReplaceExpectsMethodsInTestsRector\Source\TestCase;

class ApplyByInheritanceTest extends TestCase
{
    public function testSomething()
    {
        $this->expectsJobs([\App\Jobs\SomeJob::class, \App\Jobs\SomeOtherJob::class]);
        $this->expectsEvents(\App\Events\SomeEvent::class);

        $this->get('/');
    }
}
?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\ReplaceExpectsMethodsInTestsRector\Fixture;

use Illuminate\Support\Facades\Bus;
use Illuminate\Support\Facades\Event;
use RectorLaravel\Tests\Rector\Class_\ReplaceExpectsMethodsInTestsRector\Source\TestCase;

class ApplyByInheritanceTest extends TestCase
{
    public function testSomething()
    {
        Bus::fake([\App\Jobs\SomeJob::class, \App\Jobs\SomeOtherJob::class]);
        Event::fake([\App\Events\SomeEvent::class]);

        $this->get('/');
        Bus::assertDispatched(\App\Jobs\SomeJob::class);
        Bus::assertDispatched(\App\Jobs\SomeOtherJob::class);
        Event::assertDispatched(\App\Events\SomeEvent::class);
    }
}
?>
