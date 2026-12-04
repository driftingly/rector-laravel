<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Set\LaravelLevelSetList;
use RectorLaravel\Set\LaravelSetList;

return RectorConfig::configure()
    ->withSets([LaravelSetList::LARAVEL_130_WITHOUT_ATTRIBUTES, LaravelLevelSetList::UP_TO_LARAVEL_120]);
