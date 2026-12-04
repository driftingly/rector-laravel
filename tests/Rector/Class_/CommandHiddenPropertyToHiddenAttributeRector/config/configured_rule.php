<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\CommandHiddenPropertyToHiddenAttributeRector;

return RectorConfig::configure()
    ->withRules([CommandHiddenPropertyToHiddenAttributeRector::class]);
