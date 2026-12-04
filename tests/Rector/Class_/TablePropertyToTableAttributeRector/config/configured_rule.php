<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\TablePropertyToTableAttributeRector;

return RectorConfig::configure()
    ->withRules([TablePropertyToTableAttributeRector::class]);
