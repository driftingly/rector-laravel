<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\StaticCall\EloquentMagicMethodToQueryBuilderRector;

return RectorConfig::configure()
    ->withSets([__DIR__ . '/../../../../../config/config.php'])
    ->withImportNames(importDocBlockNames: false, importShortClasses: false, removeUnusedImports: false)
    ->withConfiguredRule(
        EloquentMagicMethodToQueryBuilderRector::class,
        [
            EloquentMagicMethodToQueryBuilderRector::EXCLUDE_METHODS => ['excludablePublicMethodBelongsToEloquentQueryBuilder'],
            EloquentMagicMethodToQueryBuilderRector::REMOVE_QUERY_FOR_EXCLUDED_METHODS => true,
        ],
    );
