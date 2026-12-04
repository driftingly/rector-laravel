<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\AppendsPropertyToAppendsAttributeRector;

return RectorConfig::configure()
    ->withRules([AppendsPropertyToAppendsAttributeRector::class]);
