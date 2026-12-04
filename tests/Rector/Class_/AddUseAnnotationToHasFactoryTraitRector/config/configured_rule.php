<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\AddUseAnnotationToHasFactoryTraitRector;

return RectorConfig::configure()
    ->withConfiguredRule(AddUseAnnotationToHasFactoryTraitRector::class, [
        AddUseAnnotationToHasFactoryTraitRector::FACTORY_NAMESPACES => [
            'RectorLaravel\\Tests\\Rector\\Class_\\AddUseAnnotationToHasFactoryTraitRector\\Source',
        ],
    ]);
