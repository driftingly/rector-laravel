<?php

namespace RectorLaravel\Tests\Rector\If_\ReportIfRector\Fixture;

class WithException
{
    public function handle(?\Throwable $exception, $condition)
    {
        if ($exception !== null) {
            report($exception);
        }
        if ($condition) {
            report(new \RuntimeException('Failed'));
        }
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\If_\ReportIfRector\Fixture;

class WithException
{
    public function handle(?\Throwable $exception, $condition)
    {
        report_if($exception !== null, $exception);
        report_if($condition, new \RuntimeException('Failed'));
    }
}

?>
