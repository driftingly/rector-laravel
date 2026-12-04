<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\PropertyFetch\OptionalToNullsafeOperatorRector;

return RectorConfig::configure()
    ->withSets([__DIR__ . '/../../../../../config/config.php'])
    ->withConfiguredRule(
        OptionalToNullsafeOperatorRector::class,
        [
            OptionalToNullsafeOperatorRector::EXCLUDE_METHODS => ['present'],
        ],
    );
