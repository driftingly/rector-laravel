<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\ReplaceQueueTraitsWithQueueableRector;

return RectorConfig::configure()
    ->withRules([ReplaceQueueTraitsWithQueueableRector::class]);
