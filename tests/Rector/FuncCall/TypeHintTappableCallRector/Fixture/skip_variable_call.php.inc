<?php

namespace RectorLaravel\Tests\Rector\FuncCall\TypeHintTappableCallRector\Fixture;

use RectorLaravel\Tests\Rector\FuncCall\TypeHintTappableCallRector\Source\TappableExample;

function skipVariableCall(callable $tap, TappableExample $example)
{
    $tap($example, function ($value) {

    });
}

?>
