<?php

namespace RectorLaravel\Tests\Rector\MethodCall\JsonCallToExplicitJsonCallRector\Fixture;

use Illuminate\Foundation\Testing\Concerns\MakesHttpRequests;

class SkipFirstClassCallable
{
    public function run(MakesHttpRequests $http)
    {
        $json = $http->json(...);
        $http->json('GET', route(...), ['payload']);
    }
}

?>
