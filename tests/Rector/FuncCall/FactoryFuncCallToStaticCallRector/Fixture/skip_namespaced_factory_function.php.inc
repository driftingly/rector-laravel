<?php

namespace RectorLaravel\Tests\Rector\FuncCall\FactoryFuncCallToStaticCallRector\Fixture\SkipNamespacedFactoryFunction;

function factory($class)
{
}

factory(User::class);

?>
