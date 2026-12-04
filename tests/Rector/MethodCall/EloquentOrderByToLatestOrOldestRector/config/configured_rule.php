<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\MethodCall\EloquentOrderByToLatestOrOldestRector;

return RectorConfig::configure()
    ->withSets([__DIR__ . '/../../../../../config/config.php'])
    ->withConfiguredRule(
        EloquentOrderByToLatestOrOldestRector::class,
        [
            EloquentOrderByToLatestOrOldestRector::ALLOWED_PATTERNS => [
                'created_at',
                'submitted_a*',
                '*tested_at',
                '$allowed_variable_name',
            ],
        ],
    );
