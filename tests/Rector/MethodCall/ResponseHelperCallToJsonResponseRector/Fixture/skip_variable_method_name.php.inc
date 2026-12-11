<?php

namespace RectorLaravel\Tests\Rector\MethodCall\ResponseHelperCallToJsonResponseRector\Fixture;

/** @var string $json */
response()->$json(['foo' => 'bar']);

?>
