<?php

namespace RectorLaravel\Tests\Rector\Class_\ReplaceExpectsMethodsInTestsRector\Fixture;

use Illuminate\Foundation\Testing\TestCase;

class ApplyWithStringsTest extends TestCase
{
    public function testSomething()
    {
        $this->expectsJobs(['\App\Jobs\SomeJob', '\App\Jobs\SomeOtherJob']);
        $this->expectsEvents('\App\Events\SomeEvent');

        $this->get('/');
    }
}
?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\ReplaceExpectsMethodsInTestsRector\Fixture;

use Illuminate\Foundation\Testing\TestCase;
use Illuminate\Support\Facades\Bus;
use Illuminate\Support\Facades\Event;

class ApplyWithStringsTest extends TestCase
{
    public function testSomething()
    {
        Bus::fake(['\App\Jobs\SomeJob', '\App\Jobs\SomeOtherJob']);
        Event::fake(['\App\Events\SomeEvent']);

        $this->get('/');
        Bus::assertDispatched('\App\Jobs\SomeJob');
        Bus::assertDispatched('\App\Jobs\SomeOtherJob');
        Event::assertDispatched('\App\Events\SomeEvent');
    }
}
?>
