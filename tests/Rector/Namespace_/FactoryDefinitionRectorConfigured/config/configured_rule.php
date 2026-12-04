<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Namespace_\FactoryDefinitionRector;

return RectorConfig::configure()
    ->withSets([__DIR__ . '/../../../../../config/config.php'])
    ->withConfiguredRule(FactoryDefinitionRector::class, [
        'RectorLaravel\Tests\Rector\Namespace_\FactoryDefinitionRector\Fixture\Model',
        'App\User',
        'RectorLaravel\Tests\Rector\Namespace_\FactoryDefinitionRector\Fixture\Account',
        'RectorLaravel\Tests\Rector\Namespace_\FactoryDefinitionRector\Source\Model',
    ]);
