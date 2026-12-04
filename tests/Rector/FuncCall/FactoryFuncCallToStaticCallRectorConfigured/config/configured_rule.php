<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\FuncCall\FactoryFuncCallToStaticCallRector;

return RectorConfig::configure()
    ->withSets([__DIR__ . '/../../../../../config/config.php'])
    ->withConfiguredRule(FactoryFuncCallToStaticCallRector::class, ['RectorLaravel\Tests\Rector\FuncCall\FactoryFuncCallToStaticCallRector\Fixture\User']);
