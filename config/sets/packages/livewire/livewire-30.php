<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Renaming\Rector\Class_\RenameAttributeRector;
use Rector\Renaming\ValueObject\RenameAttribute;
use RectorLaravel\Rector\Class_\LivewireComponentComputedMethodToComputedAttributeRector;
use RectorLaravel\Rector\Class_\LivewireComponentQueryStringToUrlAttributeRector;

return RectorConfig::configure()
    ->withSets([__DIR__ . '/../../../config.php'])
    ->withRules([
        LivewireComponentQueryStringToUrlAttributeRector::class,
        LivewireComponentComputedMethodToComputedAttributeRector::class,
    ])
    ->withConfiguredRule(RenameAttributeRector::class, [
        new RenameAttribute('Livewire\Attributes\Rule', 'Livewire\Attributes\Validate'),
    ]);
