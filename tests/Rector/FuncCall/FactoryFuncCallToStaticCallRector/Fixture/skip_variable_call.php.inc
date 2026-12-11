<?php

namespace RectorLaravel\Tests\Rector\FuncCall\FactoryFuncCallToStaticCallRector\Fixture;

$factory = static fn (string $class): object => new $class();

$factory(User::class);

?>
