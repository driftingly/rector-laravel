<?php

namespace RectorLaravel\Tests\Rector\PropertyFetch\JobAttemptedExceptionOccurredToExceptionRector\Fixture;

use Illuminate\Queue\Events\JobAttempted;

class LogJobAttempt
{
    public function handle(JobAttempted $event): bool
    {
        return $event->exceptionOccurred;
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\PropertyFetch\JobAttemptedExceptionOccurredToExceptionRector\Fixture;

use Illuminate\Queue\Events\JobAttempted;

class LogJobAttempt
{
    public function handle(JobAttempted $event): bool
    {
        return $event->exception !== null;
    }
}

?>
