<?php

namespace RectorLaravel\Tests\Rector\MethodCall\AddRequestToAuthenticationExceptionRedirectToRector\Fixture;

use Illuminate\Auth\AuthenticationException;

class SomeHandler
{
    protected function unauthenticated($request, AuthenticationException $exception)
    {
        return redirect()->guest($exception->redirectTo() ?? route('login'));
    }

    protected function withoutRequest(AuthenticationException $exception)
    {
        return $exception->redirectTo();
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\AddRequestToAuthenticationExceptionRedirectToRector\Fixture;

use Illuminate\Auth\AuthenticationException;

class SomeHandler
{
    protected function unauthenticated($request, AuthenticationException $exception)
    {
        return redirect()->guest($exception->redirectTo($request) ?? route('login'));
    }

    protected function withoutRequest(AuthenticationException $exception)
    {
        return $exception->redirectTo(request());
    }
}

?>
