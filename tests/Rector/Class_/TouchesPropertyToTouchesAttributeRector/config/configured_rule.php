<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\TouchesPropertyToTouchesAttributeRector;

return RectorConfig::configure()
    ->withRules([TouchesPropertyToTouchesAttributeRector::class]);
