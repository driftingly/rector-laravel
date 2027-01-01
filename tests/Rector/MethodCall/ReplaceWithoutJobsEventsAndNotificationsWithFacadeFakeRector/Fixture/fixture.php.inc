<?php

namespace RectorLaravel\Tests\Rector\MethodCall\ReplaceWithoutJobsEventsAndNotificationsWithFacadeFakeRector\Fixture;

use Illuminate\Foundation\Testing\TestCase;

class SomeTest extends TestCase
{
    public function testSomething()
    {
        $this->withoutJobs();
        $this->withoutEvents();
        $this->withoutNotifications();

        $this->get('/');
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\ReplaceWithoutJobsEventsAndNotificationsWithFacadeFakeRector\Fixture;

use Illuminate\Foundation\Testing\TestCase;
use Illuminate\Support\Facades\Bus;
use Illuminate\Support\Facades\Event;
use Illuminate\Support\Facades\Notification;

class SomeTest extends TestCase
{
    public function testSomething()
    {
        Bus::fake();
        Event::fake();
        Notification::fake();

        $this->get('/');
    }
}

?>
