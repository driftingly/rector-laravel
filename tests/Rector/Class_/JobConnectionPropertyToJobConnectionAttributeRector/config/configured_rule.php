<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\JobConnectionPropertyToJobConnectionAttributeRector;

return RectorConfig::configure()
    ->withRules([JobConnectionPropertyToJobConnectionAttributeRector::class]);
