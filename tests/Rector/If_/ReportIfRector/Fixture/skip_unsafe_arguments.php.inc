<?php

namespace RectorLaravel\Tests\Rector\If_\ReportIfRector\Fixture;

class SkipUnsafeArguments
{
    public function handle(?\Throwable $exception, array $exceptions)
    {
        if ($exception !== null) {
            report($exception->getPrevious());
        }
        if ($exception) {
            report(new \RuntimeException($exception->getMessage()));
        }
        if ($exceptions !== []) {
            report($exceptions[0]);
        }
    }
}

?>
