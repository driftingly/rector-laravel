<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Set\LaravelSetList;

return RectorConfig::configure()
    ->withSets([LaravelSetList::LARAVEL_50, LaravelSetList::LARAVEL_51]);
