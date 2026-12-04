<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;

return RectorConfig::configure()
    ->withSets([__DIR__ . '/../../../../config/sets/laravel-container-string-to-fully-qualified-name.php']);
