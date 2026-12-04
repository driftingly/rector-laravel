<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\WithoutTimestampsPropertyToWithoutTimestampsAttributeRector;

return RectorConfig::configure()
    ->withRules([WithoutTimestampsPropertyToWithoutTimestampsAttributeRector::class]);
