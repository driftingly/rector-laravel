<?php

namespace RectorLaravel\Tests\Rector\Catch_\AddExceptionToLoggerContextInCatchBlockRector\Fixture;

use Psr\Log\LoggerInterface;

final class SkipExceptionKeyInConstant
{
    private const EXCEPTION_KEY = 'exception';

    public function __construct(private readonly LoggerInterface $logger)
    {
    }

    public function run(): void
    {
        try {
            $this->import();
        } catch (\Exception $e) {
            $this->logger->error('Import failed', [self::EXCEPTION_KEY => $e]);
        }
    }
}
