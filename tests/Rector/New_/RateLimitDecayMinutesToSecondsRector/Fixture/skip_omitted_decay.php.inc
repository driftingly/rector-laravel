<?php

namespace RectorLaravel\Tests\Rector\New_\RateLimitDecayMinutesToSecondsRector\Fixture;

use Illuminate\Cache\RateLimiting\GlobalLimit;
use Illuminate\Cache\RateLimiting\Limit;
use Illuminate\Queue\Middleware\ThrottlesExceptions;

class SkipOmittedDecay
{
    public function run()
    {
        new Limit('key', 10);
        new Limit(maxAttempts: 10);
        new GlobalLimit(10);
        new ThrottlesExceptions(10);
        new ThrottlesExceptions();
    }
}
