<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\BackoffPropertyToBackoffAttributeRector;

return RectorConfig::configure()
    ->withRules([BackoffPropertyToBackoffAttributeRector::class]);
