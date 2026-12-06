<?php

namespace RectorLaravel\Tests\Rector\PropertyFetch\JobAttemptedExceptionOccurredToExceptionRector\Fixture;

class SomeEvent
{
    public bool $exceptionOccurred = false;
}

class HandleSomeEvent
{
    public function handle(SomeEvent $event): bool
    {
        return $event->exceptionOccurred;
    }
}
