<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\FuncCall\FuncCallToNewRector;

return RectorConfig::configure()
    ->withSets([__DIR__ . '/../../../../../config/config.php'])
    ->withConfiguredRule(FuncCallToNewRector::class, [
        'collect' => 'Illuminate\Support\Collection',
    ]);
