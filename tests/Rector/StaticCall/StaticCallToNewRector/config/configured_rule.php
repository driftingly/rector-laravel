<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\StaticCall\StaticCallToNewRector;
use RectorLaravel\ValueObject\StaticCallToNew;

return RectorConfig::configure()
    ->withSets([__DIR__ . '/../../../../../config/config.php'])
    ->withConfiguredRule(StaticCallToNewRector::class, [
        new StaticCallToNew('Illuminate\Support\Collection', 'make'),
    ]);
