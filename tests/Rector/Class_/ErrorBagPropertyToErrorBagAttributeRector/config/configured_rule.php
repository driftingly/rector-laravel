<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\ErrorBagPropertyToErrorBagAttributeRector;

return RectorConfig::configure()
    ->withRules([ErrorBagPropertyToErrorBagAttributeRector::class]);
