<?php

declare(strict_types=1);

namespace Laravel\Passport;

if (trait_exists('Laravel\Passport\HasApiTokens')) {
    return;
}

trait HasApiTokens {}
