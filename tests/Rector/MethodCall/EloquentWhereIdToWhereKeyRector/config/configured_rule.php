<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\MethodCall\EloquentWhereIdToWhereKeyRector;

return RectorConfig::configure()
    ->withRules([EloquentWhereIdToWhereKeyRector::class]);
