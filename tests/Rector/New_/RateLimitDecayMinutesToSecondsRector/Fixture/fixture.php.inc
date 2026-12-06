<?php

namespace RectorLaravel\Tests\Rector\New_\RateLimitDecayMinutesToSecondsRector\Fixture;

use Illuminate\Cache\RateLimiting\GlobalLimit;
use Illuminate\Cache\RateLimiting\Limit;
use Illuminate\Queue\Middleware\ThrottlesExceptions;
use Illuminate\Queue\Middleware\ThrottlesExceptionsWithRedis;

class SomeClass
{
    public function run(int $minutes)
    {
        new Limit('key', 10, 5);
        new Limit('key', 10, $minutes);
        new Limit('key', 10, $minutes + 1);
        new GlobalLimit(10, 5);
        new ThrottlesExceptions(10, $minutes);
        new ThrottlesExceptionsWithRedis(10, 5);
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\New_\RateLimitDecayMinutesToSecondsRector\Fixture;

use Illuminate\Cache\RateLimiting\GlobalLimit;
use Illuminate\Cache\RateLimiting\Limit;
use Illuminate\Queue\Middleware\ThrottlesExceptions;
use Illuminate\Queue\Middleware\ThrottlesExceptionsWithRedis;

class SomeClass
{
    public function run(int $minutes)
    {
        new Limit('key', 10, 5 * 60);
        new Limit('key', 10, $minutes * 60);
        new Limit('key', 10, ($minutes + 1) * 60);
        new GlobalLimit(10, 5 * 60);
        new ThrottlesExceptions(10, $minutes * 60);
        new ThrottlesExceptionsWithRedis(10, 5 * 60);
    }
}

?>
