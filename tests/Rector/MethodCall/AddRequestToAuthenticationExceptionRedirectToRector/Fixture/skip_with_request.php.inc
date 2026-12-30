<?php

namespace RectorLaravel\Tests\Rector\MethodCall\AddRequestToAuthenticationExceptionRedirectToRector\Fixture;

use Illuminate\Auth\AuthenticationException;

class SkipWithRequest
{
    public function run($request, AuthenticationException $exception, \stdClass $other)
    {
        $other->redirectTo();

        return $exception->redirectTo($request);
    }
}

?>
