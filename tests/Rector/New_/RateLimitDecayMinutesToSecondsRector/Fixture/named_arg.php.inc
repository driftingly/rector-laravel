<?php

namespace RectorLaravel\Tests\Rector\New_\RateLimitDecayMinutesToSecondsRector\Fixture;

use Illuminate\Cache\RateLimiting\GlobalLimit;
use Illuminate\Cache\RateLimiting\Limit;
use Illuminate\Queue\Middleware\ThrottlesExceptions;

class NamedArg
{
    public function run()
    {
        new Limit(decayMinutes: 5, maxAttempts: 10);
        new GlobalLimit(10, decayMinutes: 5);
        new ThrottlesExceptions(decayMinutes: 5);
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\New_\RateLimitDecayMinutesToSecondsRector\Fixture;

use Illuminate\Cache\RateLimiting\GlobalLimit;
use Illuminate\Cache\RateLimiting\Limit;
use Illuminate\Queue\Middleware\ThrottlesExceptions;

class NamedArg
{
    public function run()
    {
        new Limit(decaySeconds: 5 * 60, maxAttempts: 10);
        new GlobalLimit(10, decaySeconds: 5 * 60);
        new ThrottlesExceptions(decaySeconds: 5 * 60);
    }
}

?>
