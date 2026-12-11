<?php

namespace RectorLaravel\Tests\Rector\FuncCall\TypeHintTappableCallRector\Fixture;

use RectorLaravel\Tests\Rector\FuncCall\TypeHintTappableCallRector\Source\TappableExample;

function skipDynamicMethodName(TappableExample $example, string $tap)
{
    $example->$tap(function ($value) {

    });
}

?>
