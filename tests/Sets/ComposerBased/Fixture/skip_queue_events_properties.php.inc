<?php

namespace RectorLaravel\Tests\Sets\ComposerBased\Fixture;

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
