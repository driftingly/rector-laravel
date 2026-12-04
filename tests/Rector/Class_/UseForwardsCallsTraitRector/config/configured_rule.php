<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\UseForwardsCallsTraitRector;

return RectorConfig::configure()
    ->withRules([UseForwardsCallsTraitRector::class]);
