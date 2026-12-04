<?php

namespace RectorLaravel\Tests\Rector\Catch_\AddExceptionToLoggerContextInCatchBlockRector\Fixture;

use Psr\Log\LoggerInterface;

final class RenameSeveralKeysHoldingTheException
{
    public function __construct(private readonly LoggerInterface $logger)
    {
    }

    public function run(): void
    {
        try {
            $this->import();
        } catch (\Exception $e) {
            $this->logger->error('Import failed', ['error' => $e, 'file' => 'a.csv', 'e' => $e]);
        }
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Catch_\AddExceptionToLoggerContextInCatchBlockRector\Fixture;

use Psr\Log\LoggerInterface;

final class RenameSeveralKeysHoldingTheException
{
    public function __construct(private readonly LoggerInterface $logger)
    {
    }

    public function run(): void
    {
        try {
            $this->import();
        } catch (\Exception $e) {
            $this->logger->error('Import failed', ['exception' => $e, 'file' => 'a.csv']);
        }
    }
}

?>
