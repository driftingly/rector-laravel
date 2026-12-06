<?php

namespace RectorLaravel\Tests\Rector\PropertyFetch\JobAttemptedExceptionOccurredToExceptionRector\Fixture;

use Illuminate\Queue\Events\JobAttempted;

class ReportFailedAttempt
{
    public function handle(JobAttempted $event): void
    {
        if ($event->exceptionOccurred) {
            logger()->warning('Job failed');
        }

        if (! $event->exceptionOccurred) {
            logger()->info('Job passed');
        }
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\PropertyFetch\JobAttemptedExceptionOccurredToExceptionRector\Fixture;

use Illuminate\Queue\Events\JobAttempted;

class ReportFailedAttempt
{
    public function handle(JobAttempted $event): void
    {
        if ($event->exception !== null) {
            logger()->warning('Job failed');
        }

        if (! ($event->exception !== null)) {
            logger()->info('Job passed');
        }
    }
}

?>
