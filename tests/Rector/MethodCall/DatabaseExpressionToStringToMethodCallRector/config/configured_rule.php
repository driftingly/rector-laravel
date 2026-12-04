<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\MethodCall\DatabaseExpressionToStringToMethodCallRector;

return RectorConfig::configure()
    ->withSets([__DIR__ . '/../../../../../config/config.php'])
    ->withRules([DatabaseExpressionToStringToMethodCallRector::class]);
