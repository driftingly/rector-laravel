<?php

namespace RectorLaravel\Tests\Rector\ClassMethod\MiddlewareResponseHeaderToHeadersSetRector\Fixture;

use Closure;

class SecurityHeaders
{
    public function handle($request, Closure $next)
    {
        return $next($request)
            ->header('X-Frame-Options', 'DENY')
            ->header('X-Other', 'yes', false);
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\ClassMethod\MiddlewareResponseHeaderToHeadersSetRector\Fixture;

use Closure;

class SecurityHeaders
{
    public function handle($request, Closure $next)
    {
        $response = $next($request);
        $response->headers->set('X-Frame-Options', 'DENY');
        $response->headers->set('X-Other', 'yes', false);
        return $response;
    }
}

?>
