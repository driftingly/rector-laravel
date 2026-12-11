<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector;

return RectorConfig::configure()
    ->withRules([NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector::class]);
