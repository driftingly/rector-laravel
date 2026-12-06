<?php

namespace Illuminate\Cache\RateLimiting;

if (class_exists('Illuminate\Cache\RateLimiting\Limit')) {
    return;
}

class Limit
{
    /**
     * @var int
     */
    public $decayMinutes;

    public function __construct($key = '', int $maxAttempts = 60, int $decayMinutes = 1)
    {
        $this->decayMinutes = $decayMinutes;
    }
}
