<?php

namespace Illuminate\Cache\RateLimiting;

if (class_exists('Illuminate\Cache\RateLimiting\GlobalLimit')) {
    return;
}

class GlobalLimit extends Limit
{
    public function __construct(int $maxAttempts, int $decayMinutes = 1)
    {
        parent::__construct('', $maxAttempts, $decayMinutes);
    }
}
