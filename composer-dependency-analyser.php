<?php

declare(strict_types=1);

use ShipMonk\ComposerDependencyAnalyser\Config\Configuration;
use ShipMonk\ComposerDependencyAnalyser\Config\ErrorType;

return (new Configuration)
    // not autoloaded, so not detected from composer.json
    ->addPathToScan(__DIR__ . '/config', isDev: false)

    // released as part of rector/rector, which provides these
    ->ignoreErrorsOnPackages([
        'nikic/php-parser',
        'phpstan/phpstan',
        'rector/rector-src',
    ], [ErrorType::DEV_DEPENDENCY_IN_PROD])

    // installed by rector/rector-src
    ->ignoreErrorsOnPackages([
        'phpstan/phpdoc-parser',
        'rector/rector-phpunit',
        'webmozart/assert',
    ], [ErrorType::SHADOW_DEPENDENCY])

    // optional, see "suggest" in composer.json
    ->ignoreErrorsOnPackageAndPath(
        'illuminate/support',
        __DIR__ . '/src/NodeAnalyzer/PivotClassAnalyzer.php',
        [ErrorType::DEV_DEPENDENCY_IN_PROD]
    )

    // non-existing class in test source
    ->ignoreUnknownClasses(['Some\Other\Dispatchable']);
