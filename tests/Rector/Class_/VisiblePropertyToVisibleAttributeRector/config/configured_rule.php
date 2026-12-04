<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\VisiblePropertyToVisibleAttributeRector;

return RectorConfig::configure()
    ->withRules([VisiblePropertyToVisibleAttributeRector::class]);
