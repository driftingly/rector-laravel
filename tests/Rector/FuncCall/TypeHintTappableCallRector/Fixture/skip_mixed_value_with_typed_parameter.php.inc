<?php

namespace RectorLaravel\Tests\Rector\FuncCall\TypeHintTappableCallRector\Fixture;

use RectorLaravel\Tests\Rector\FuncCall\TypeHintTappableCallRector\Source\TappableExample;

function skipMixedValueWithTypedParameter($value)
{
    tap($value, function (TappableExample $example) {

    });
}

?>
