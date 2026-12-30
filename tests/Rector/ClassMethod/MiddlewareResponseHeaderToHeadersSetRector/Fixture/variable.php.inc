<?php

namespace RectorLaravel\Tests\Rector\ClassMethod\MiddlewareResponseHeaderToHeadersSetRector\Fixture;

use Closure;

class SecurityHeadersInVariable
{
    public function handle($request, Closure $next)
    {
        $response = $next($request);

        if ($request->secure()) {
            $response->header('X-Secure', 'yes');
        }

        return $response->header('X-Frame-Options', 'DENY');
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\ClassMethod\MiddlewareResponseHeaderToHeadersSetRector\Fixture;

use Closure;

class SecurityHeadersInVariable
{
    public function handle($request, Closure $next)
    {
        $response = $next($request);

        if ($request->secure()) {
            $response->headers->set('X-Secure', 'yes');
        }
        $response->headers->set('X-Frame-Options', 'DENY');
        return $response;
    }
}

?>
