<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\QueuePropertyToQueueAttributeRector;

return RectorConfig::configure()
    ->withRules([QueuePropertyToQueueAttributeRector::class]);
