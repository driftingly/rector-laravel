<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\MaxExceptionsPropertyToMaxExceptionsAttributeRector;

return RectorConfig::configure()
    ->withRules([MaxExceptionsPropertyToMaxExceptionsAttributeRector::class]);
