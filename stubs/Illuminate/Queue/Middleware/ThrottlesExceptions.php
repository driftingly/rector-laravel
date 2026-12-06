<?php

namespace Illuminate\Queue\Middleware;

if (class_exists('Illuminate\Queue\Middleware\ThrottlesExceptions')) {
    return;
}

class ThrottlesExceptions
{
    public function __construct($maxAttempts = 10, $decayMinutes = 10) {}
}
