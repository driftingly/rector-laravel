<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\PreserveKeysPropertyToPreserveKeysAttributeRector;

return RectorConfig::configure()
    ->withRules([PreserveKeysPropertyToPreserveKeysAttributeRector::class]);
