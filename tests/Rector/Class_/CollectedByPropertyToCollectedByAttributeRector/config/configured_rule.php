<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\CollectedByPropertyToCollectedByAttributeRector;

return RectorConfig::configure()
    ->withRules([CollectedByPropertyToCollectedByAttributeRector::class]);
