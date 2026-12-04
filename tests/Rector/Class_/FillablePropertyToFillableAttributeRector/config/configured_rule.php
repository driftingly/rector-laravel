<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\FillablePropertyToFillableAttributeRector;

return RectorConfig::configure()
    ->withRules([FillablePropertyToFillableAttributeRector::class]);
