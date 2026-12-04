<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\HelpPropertyToHelpAttributeRector;

return RectorConfig::configure()
    ->withRules([HelpPropertyToHelpAttributeRector::class]);
