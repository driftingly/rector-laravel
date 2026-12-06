<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Coalesce\ApplyDefaultInsteadOfNullCoalesceRector;
use RectorLaravel\ValueObject\ApplyDefaultInsteadOfNullCoalesce;

return RectorConfig::configure()
    ->withSets([__DIR__ . '/../../../../../config/config.php'])
    ->withConfiguredRule(ApplyDefaultInsteadOfNullCoalesceRector::class, [
        new ApplyDefaultInsteadOfNullCoalesce('custom_get', argumentPosition: 2),
        new ApplyDefaultInsteadOfNullCoalesce('custom_helper'),
    ]);
