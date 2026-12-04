<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\StaticCall\ReplaceAssertTimesSendWithAssertSentTimesRector;

return RectorConfig::configure()
    ->withSets([__DIR__ . '/../../../../../config/config.php'])
    ->withImportNames(importDocBlockNames: false, importShortClasses: false, removeUnusedImports: false)
    ->withRules([ReplaceAssertTimesSendWithAssertSentTimesRector::class]);
