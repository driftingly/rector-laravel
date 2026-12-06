<?php

namespace RectorLaravel\Tests\Rector\New_\RateLimitDecayMinutesToSecondsRector\Fixture;

use Illuminate\Cache\RateLimiting\Limit;

class OtherLimit
{
    public function __construct($key, $maxAttempts, $decayMinutes)
    {
    }
}

class LimitWithOwnConstructor extends Limit
{
    public function __construct($decayMinutes, $key, $maxAttempts)
    {
    }
}

class SkipUnrelatedClass
{
    public function run($args)
    {
        new OtherLimit('key', 10, 5);
        new LimitWithOwnConstructor(5, 'key', 10);
        new Limit(...$args);
    }
}
