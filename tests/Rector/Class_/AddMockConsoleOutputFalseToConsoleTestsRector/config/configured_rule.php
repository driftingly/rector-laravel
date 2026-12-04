<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\AddMockConsoleOutputFalseToConsoleTestsRector;

return RectorConfig::configure()
    ->withSets([__DIR__ . '/../../../../../config/config.php'])
    ->withRules([AddMockConsoleOutputFalseToConsoleTestsRector::class]);
