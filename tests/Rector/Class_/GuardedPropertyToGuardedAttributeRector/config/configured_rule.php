<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\GuardedPropertyToGuardedAttributeRector;

return RectorConfig::configure()
    ->withRules([GuardedPropertyToGuardedAttributeRector::class]);
