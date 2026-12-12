<?php

namespace RectorLaravel\Tests\Rector\FuncCall\ConfigToTypedConfigMethodCallRector\Fixture\SkipNamespacedConfigFunction;

function config($key)
{
}

$name = (string) config('app.name');

?>
