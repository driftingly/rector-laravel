<?php

namespace RectorLaravel\Tests\Rector\Expr\AppEnvironmentComparisonToParameterRector\Fixture;

/** @var \Illuminate\Foundation\Application $app */
/** @var callable $in_array */
/** @var string $environment */
$in_array($app->environment(), ['local']);
$app->$environment() === 'local';

?>
