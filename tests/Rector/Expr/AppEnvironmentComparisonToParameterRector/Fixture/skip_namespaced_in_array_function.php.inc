<?php

namespace RectorLaravel\Tests\Rector\Expr\AppEnvironmentComparisonToParameterRector\Fixture\SkipNamespacedInArrayFunction;

function in_array($needle, $haystack)
{
}

/** @var \Illuminate\Foundation\Application $app */
in_array($app->environment(), ['local']);

?>
