<?php

namespace RectorLaravel\Tests\Rector\ClassConstFetch\ForwardedAllHeaderToExplicitHeadersRector\Fixture;

use Illuminate\Http\Request;

class TrustProxies
{
    protected $headers = Request::HEADER_X_FORWARDED_ALL;
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\ClassConstFetch\ForwardedAllHeaderToExplicitHeadersRector\Fixture;

use Illuminate\Http\Request;

class TrustProxies
{
    protected $headers = Request::HEADER_X_FORWARDED_FOR | Request::HEADER_X_FORWARDED_HOST | Request::HEADER_X_FORWARDED_PORT | Request::HEADER_X_FORWARDED_PROTO | Request::HEADER_X_FORWARDED_AWS_ELB;
}

?>
