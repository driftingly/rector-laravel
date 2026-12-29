<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\MethodCall\EloquentWhereHasToWhereRelationRector;

return RectorConfig::configure()
    ->withRules([EloquentWhereHasToWhereRelationRector::class]);
