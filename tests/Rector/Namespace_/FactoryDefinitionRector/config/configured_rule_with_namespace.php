<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Namespace_\FactoryDefinitionRector;

return RectorConfig::configure()
    ->withSets([__DIR__ . '/../../../../../config/config.php'])
    ->withConfiguredRule(FactoryDefinitionRector::class, [
        FactoryDefinitionRector::FACTORY_NAMESPACE => 'Database\Factories',
    ]);
