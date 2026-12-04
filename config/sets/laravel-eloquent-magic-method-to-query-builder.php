<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\StaticCall\EloquentMagicMethodToQueryBuilderRector;

return RectorConfig::configure()
    ->withSets([__DIR__ . '/../config.php'])
    ->withRules([EloquentMagicMethodToQueryBuilderRector::class]);
