<?php

namespace RectorLaravel\Tests\Rector\MethodCall\RedirectBackToBackHelperRector\Fixture;

use Illuminate\Support\Facades\Redirect;

function skipVariableCalls(callable $redirect, string $back)
{
    $redirect()->back();
    redirect()->$back();
    Redirect::$back();
}

?>
