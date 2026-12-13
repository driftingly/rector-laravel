<?php

namespace RectorLaravel\Tests\Rector\MethodCall\RedirectRouteToToRouteHelperRector\Fixture;

use Illuminate\Support\Facades\Redirect;

function skipVariableCalls(callable $redirect, string $route)
{
    $redirect()->route('home');
    redirect()->$route('home');
    Redirect::$route('home');
}

?>
