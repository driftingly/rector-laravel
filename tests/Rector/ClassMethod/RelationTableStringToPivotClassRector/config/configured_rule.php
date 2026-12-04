<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\ClassMethod\RelationTableStringToPivotClassRector;

return RectorConfig::configure()
    ->withRules([RelationTableStringToPivotClassRector::class]);
