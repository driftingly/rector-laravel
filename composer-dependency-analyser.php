<?php

declare(strict_types=1);

use ShipMonk\ComposerDependencyAnalyser\Config\Configuration;
use ShipMonk\ComposerDependencyAnalyser\Config\ErrorType;

return (new Configuration)
    // not autoloaded, so not detected from composer.json
    ->addPathToScan(__DIR__ . '/config', isDev: false)

    // cannot be required, rector-src itself requires this package
    ->ignoreErrorsOnPackage('rector/rector-src', [ErrorType::DEV_DEPENDENCY_IN_PROD])
    ->ignoreErrorsOnPackage('rector/rector-phpunit', [ErrorType::SHADOW_DEPENDENCY])

    // optional, see "suggest" in composer.json
    ->ignoreErrorsOnPackageAndPath(
        'illuminate/support',
        __DIR__ . '/src/NodeAnalyzer/PivotClassAnalyzer.php',
        [ErrorType::DEV_DEPENDENCY_IN_PROD]
    )

    // non-existing class in test source
    ->ignoreUnknownClasses(['Some\Other\Dispatchable']);
