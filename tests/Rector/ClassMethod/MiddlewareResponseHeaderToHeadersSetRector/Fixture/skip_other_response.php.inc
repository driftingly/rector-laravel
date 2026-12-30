<?php

namespace RectorLaravel\Tests\Rector\ClassMethod\MiddlewareResponseHeaderToHeadersSetRector\Fixture;

use Closure;

class SkipOtherResponse
{
    public function handle($request, Closure $next)
    {
        if ($request->isMethod('OPTIONS')) {
            return response('')->header('X-Frame-Options', 'DENY');
        }

        $response = $next($request);
        $response = response('');
        $response->header('X-Frame-Options', 'DENY');

        return $next($request);
    }

    public function run($request, Closure $next)
    {
        return $next($request)->header('X-Frame-Options', 'DENY');
    }
}

?>
