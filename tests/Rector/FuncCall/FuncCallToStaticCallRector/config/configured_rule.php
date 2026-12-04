<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\FuncCall\FuncCallToStaticCallRector;
use RectorLaravel\ValueObject\FuncCallToStaticCall;

return RectorConfig::configure()
    ->withSets([__DIR__ . '/../../../../../config/config.php'])
    ->withConfiguredRule(FuncCallToStaticCallRector::class, [
        new FuncCallToStaticCall('array_get', 'Illuminate\Support\Arr', 'get'),
        new FuncCallToStaticCall('str_slug', 'Illuminate\Support\Str', 'slug'),
    ]);
