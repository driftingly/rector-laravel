<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\StopOnFirstFailurePropertyToStopOnFirstFailureAttributeRector;

return RectorConfig::configure()
    ->withRules([StopOnFirstFailurePropertyToStopOnFirstFailureAttributeRector::class]);
