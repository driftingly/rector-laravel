<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\StaticCall\StaticCallToNewRector;
use RectorLaravel\ValueObject\StaticCallToNew;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->import(__DIR__ . '/../../../../../config/config.php');
    $rectorConfig->ruleWithConfiguration(StaticCallToNewRector::class, [
        new StaticCallToNew('Illuminate\Support\Collection', 'make'),
    ]);
};
