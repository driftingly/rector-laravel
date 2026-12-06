<?php

namespace RectorLaravel\Tests\Rector\New_\RateLimitDecayMinutesToSecondsRector\Fixture;

use Illuminate\Cache\RateLimiting\Limit;

class SkipAlreadyMultiplied
{
    public function run()
    {
        new Limit('key', 10, 5 * 60);
        new Limit(decaySeconds: 300);
    }
}
