<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\ModelCastsPropertyToCastsMethodRector;
use RectorLaravel\Rector\ClassMethod\ScopeNamedClassMethodToScopeAttributedClassMethodRector;
use RectorLaravel\Set\LaravelLevelSetList;
use RectorLaravel\Set\LaravelSetList;

// run from the root of the tested Laravel project
$projectDirectory = getcwd();

$paths = array_map(
    static fn (string $directory): string => $projectDirectory . '/' . $directory,
    ['app', 'config', 'database', 'routes', 'tests']
);

return RectorConfig::configure()
    ->withPaths(array_values(array_filter($paths, 'is_dir')))
    ->withSkip([
        '*.blade.php',
        // coolify tests use partial mocks of this model, they skip the constructor that merges casts()
        ModelCastsPropertyToCastsMethodRector::class => [$projectDirectory . '/app/Models/S3Storage.php'],
        // coolify tests call scopeWhereProxyType() directly on this model
        ScopeNamedClassMethodToScopeAttributedClassMethodRector::class => [$projectDirectory . '/app/Models/Server.php'],
    ])
    ->withSets([
        LaravelLevelSetList::UP_TO_LARAVEL_130,
        LaravelSetList::LARAVEL_ARRAYACCESS_TO_METHOD_CALL,
        LaravelSetList::LARAVEL_ARRAY_STR_FUNCTION_TO_STATIC_CALL,
        LaravelSetList::LARAVEL_CODE_QUALITY,
        LaravelSetList::LARAVEL_COLLECTION,
        LaravelSetList::LARAVEL_CONTAINER_STRING_TO_FULLY_QUALIFIED_NAME,
        LaravelSetList::LARAVEL_ELOQUENT_MAGIC_METHOD_TO_QUERY_BUILDER,
        LaravelSetList::LARAVEL_FACADE_ALIASES_TO_FULL_NAMES,
        LaravelSetList::LARAVEL_FACTORIES,
        LaravelSetList::LARAVEL_IF_HELPERS,
        LaravelSetList::LARAVEL_TESTING,
        LaravelSetList::LARAVEL_TYPE_DECLARATIONS,
    ]);
