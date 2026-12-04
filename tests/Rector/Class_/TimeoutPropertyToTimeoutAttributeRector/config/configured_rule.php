<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\TimeoutPropertyToTimeoutAttributeRector;

return RectorConfig::configure()
    ->withRules([TimeoutPropertyToTimeoutAttributeRector::class]);
