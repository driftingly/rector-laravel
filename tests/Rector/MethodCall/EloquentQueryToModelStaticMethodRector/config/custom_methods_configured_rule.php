<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\MethodCall\EloquentQueryToModelStaticMethodRector;

return RectorConfig::configure()
    ->withSets([__DIR__ . '/../../../../../config/config.php'])
    ->withConfiguredRule(EloquentQueryToModelStaticMethodRector::class, [
        EloquentQueryToModelStaticMethodRector::METHODS => [
            'get' => 'all',
            'active' => 'active',
            'whereStatus' => 'ofStatus',
        ],
    ]);
