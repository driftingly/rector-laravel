<?php

namespace RectorLaravel\Tests\Sets\ComposerBasedLaravel130\Fixture;

use Illuminate\Queue\Events\JobAttempted;
use Illuminate\Queue\Events\QueueBusy;

class QueueEventsListener
{
    public function onQueueBusy(QueueBusy $event): string
    {
        return $event->connection;
    }

    public function onJobAttempted(JobAttempted $event): bool
    {
        return $event->exceptionOccurred;
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Sets\ComposerBasedLaravel130\Fixture;

use Illuminate\Queue\Events\JobAttempted;
use Illuminate\Queue\Events\QueueBusy;

class QueueEventsListener
{
    public function onQueueBusy(QueueBusy $event): string
    {
        return $event->connectionName;
    }

    public function onJobAttempted(JobAttempted $event): bool
    {
        return $event->exception !== null;
    }
}

?>
