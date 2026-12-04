<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\EmptyGuardedPropertyToUnguardedAttributeRector;

return RectorConfig::configure()
    ->withRules([EmptyGuardedPropertyToUnguardedAttributeRector::class]);
