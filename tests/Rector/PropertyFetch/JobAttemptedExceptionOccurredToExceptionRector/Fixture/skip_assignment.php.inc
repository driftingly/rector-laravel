<?php

namespace RectorLaravel\Tests\Rector\PropertyFetch\JobAttemptedExceptionOccurredToExceptionRector\Fixture;

use Illuminate\Queue\Events\JobAttempted;

class MarkAttempt
{
    public function handle(JobAttempted $event): void
    {
        $event->exceptionOccurred = true;
    }
}
