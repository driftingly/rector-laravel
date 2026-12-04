<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\RemoveTraitUseRector;
use RectorLaravel\Tests\Rector\Class_\RemoveTraitUseRector\Source\SomeTrait;

return RectorConfig::configure()
    ->withSets([__DIR__ . '/../../../../../config/config.php'])
    ->withConfiguredRule(RemoveTraitUseRector::class, [SomeTrait::class]);
