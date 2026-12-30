<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\ClassMethod\MiddlewareResponseHeaderToHeadersSetRector;

return RectorConfig::configure()
    ->withSets([__DIR__ . '/../../../../../config/config.php'])
    ->withRules([MiddlewareResponseHeaderToHeadersSetRector::class]);
