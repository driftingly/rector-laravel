<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\ClassMethod\MakeModelAttributesAndScopesProtectedRector;

return RectorConfig::configure()
    ->withRules([MakeModelAttributesAndScopesProtectedRector::class]);
