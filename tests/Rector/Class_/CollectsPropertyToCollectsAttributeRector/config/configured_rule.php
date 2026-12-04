<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\CollectsPropertyToCollectsAttributeRector;

return RectorConfig::configure()
    ->withRules([CollectsPropertyToCollectsAttributeRector::class]);
