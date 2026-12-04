<?php

namespace RectorLaravel\Tests\Rector\Catch_\AddExceptionToLoggerContextInCatchBlockRector\Fixture;

use Psr\Log\LoggerInterface;

final class ReassignedException
{
    public function __construct(private readonly LoggerInterface $logger)
    {
    }

    public function run(): void
    {
        try {
            $this->import();
        } catch (\Exception $e) {
            $e = new \RuntimeException('Import failed', 0, $e);
            $this->logger->error('Import failed');
        }
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Catch_\AddExceptionToLoggerContextInCatchBlockRector\Fixture;

use Psr\Log\LoggerInterface;

final class ReassignedException
{
    public function __construct(private readonly LoggerInterface $logger)
    {
    }

    public function run(): void
    {
        try {
            $this->import();
        } catch (\Exception $e) {
            $e = new \RuntimeException('Import failed', 0, $e);
            $this->logger->error('Import failed', ['exception' => $e]);
        }
    }
}

?>
