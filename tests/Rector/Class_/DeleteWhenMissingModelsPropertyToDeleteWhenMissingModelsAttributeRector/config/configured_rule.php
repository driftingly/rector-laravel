<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\DeleteWhenMissingModelsPropertyToDeleteWhenMissingModelsAttributeRector;

return RectorConfig::configure()
    ->withRules([DeleteWhenMissingModelsPropertyToDeleteWhenMissingModelsAttributeRector::class]);
