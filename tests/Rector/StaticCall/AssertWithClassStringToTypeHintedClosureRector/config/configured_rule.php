<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\StaticCall\AssertWithClassStringToTypeHintedClosureRector;

return RectorConfig::configure()
    ->withRules([AssertWithClassStringToTypeHintedClosureRector::class]);
