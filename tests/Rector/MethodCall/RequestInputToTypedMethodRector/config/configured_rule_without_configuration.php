<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\MethodCall\RequestInputToTypedMethodRector;

return RectorConfig::configure()
    ->withRules([RequestInputToTypedMethodRector::class]);
