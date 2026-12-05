<?php

namespace RectorLaravel\Tests\Rector\MethodCall\ContainerBindConcreteWithClosureOnlyRector\Fixture;

use Illuminate\Contracts\Container\Container;
use RectorLaravel\Tests\Rector\MethodCall\ContainerBindConcreteWithClosureOnlyRector\Source\SomeClass;

// the closure can return null, so a non-nullable return type would throw a TypeError
/** @var Container $app */
$app->bind(SomeClass::class, function () {
    return random_int(0, 1) === 1 ? new SomeClass() : null;
});

$app->singleton(SomeClass::class, function (): ?SomeClass {
    return null;
});
