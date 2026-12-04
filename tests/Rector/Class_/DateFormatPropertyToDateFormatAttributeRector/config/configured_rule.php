<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\DateFormatPropertyToDateFormatAttributeRector;

return RectorConfig::configure()
    ->withRules([DateFormatPropertyToDateFormatAttributeRector::class]);
