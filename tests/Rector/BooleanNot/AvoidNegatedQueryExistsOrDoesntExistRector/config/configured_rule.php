<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector;

return RectorConfig::configure()
    ->withRules([AvoidNegatedQueryExistsOrDoesntExistRector::class]);
