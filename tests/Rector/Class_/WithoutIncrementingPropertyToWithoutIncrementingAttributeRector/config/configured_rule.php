<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\WithoutIncrementingPropertyToWithoutIncrementingAttributeRector;

return RectorConfig::configure()
    ->withRules([WithoutIncrementingPropertyToWithoutIncrementingAttributeRector::class]);
