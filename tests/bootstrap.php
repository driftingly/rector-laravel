<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Testing\PHPUnit\AbstractLazyTestCase;

require __DIR__ . '/../vendor/autoload.php';

// load nikic/php-parser from vendor before the container loads PHPStan, as each Rector test case does in setUp()
require_once __DIR__ . '/../vendor/rector/rector-src/preload-split-package.php';

// The installed rector-* extensions get their config imported when the shared test container is created, but
// this package is the root package, so its own config is not. Import it before any test runs, so the node
// visitors it registers are present whichever test builds the services that collect them first.
$rectorConfig = (new ReflectionMethod(AbstractLazyTestCase::class, 'getContainer'))->invoke(null);
assert($rectorConfig instanceof RectorConfig);

$rectorConfig->import(__DIR__ . '/../config/config.php');
