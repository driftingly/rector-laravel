<?php

namespace RectorLaravel\Tests\Rector\FuncCall\TypeHintTappableCallRector\Fixture\SkipNamespacedTapFunction;

use RectorLaravel\Tests\Rector\FuncCall\TypeHintTappableCallRector\Source\TappableExample;

function tap(TappableExample $value, callable $callback): void
{
}

function skipNamespacedTapFunction(TappableExample $example)
{
    tap($example, function ($value) {

    });
}

?>
