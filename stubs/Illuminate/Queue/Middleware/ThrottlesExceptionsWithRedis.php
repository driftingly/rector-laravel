<?php

namespace Illuminate\Queue\Middleware;

if (class_exists('Illuminate\Queue\Middleware\ThrottlesExceptionsWithRedis')) {
    return;
}

class ThrottlesExceptionsWithRedis extends ThrottlesExceptions {}
