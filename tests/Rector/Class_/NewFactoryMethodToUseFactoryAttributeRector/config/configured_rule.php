<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\NewFactoryMethodToUseFactoryAttributeRector;

return RectorConfig::configure()
    ->withRules([NewFactoryMethodToUseFactoryAttributeRector::class]);
