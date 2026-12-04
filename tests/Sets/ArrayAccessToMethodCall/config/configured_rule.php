<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;

return RectorConfig::configure()
    ->withSets([__DIR__ . '/../../../../config/sets/laravel-arrayaccess-to-method-call.php']);
