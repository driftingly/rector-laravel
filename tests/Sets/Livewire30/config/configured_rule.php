<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;

return RectorConfig::configure()
    ->withSets([__DIR__ . '/../../../../config/sets/packages/livewire/livewire-30.php']);
