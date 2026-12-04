<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\DelayPropertyToDelayAttributeRector;

return RectorConfig::configure()
    ->withRules([DelayPropertyToDelayAttributeRector::class]);
