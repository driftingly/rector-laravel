<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\StaticCall\RouteActionCallableRector;

return RectorConfig::configure()
    ->withSets([__DIR__ . '/../../../../../config/config.php'])
    ->withConfiguredRule(RouteActionCallableRector::class, [
        RouteActionCallableRector::CONTROLLER_NAMESPACE => 'RectorLaravel\Tests\Rector\StaticCall\RouteActionCallableRector\Source',
    ]);
