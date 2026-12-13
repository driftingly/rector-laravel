<?php

namespace RectorLaravel\Tests\Rector\FuncCall\ConfigToTypedConfigMethodCallRector\Fixture;

function skipVariableCall(callable $config): string
{
    return (string) $config('app.name');
}

?>
