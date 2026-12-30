<?php

declare(strict_types=1);

namespace Laravel\Passport\Contracts;

if (interface_exists('Laravel\Passport\Contracts\OAuthenticatable')) {
    return;
}

interface OAuthenticatable {}
