<?php

declare(strict_types=1);

namespace Illuminate\Contracts\Validation;

if (interface_exists('Illuminate\Contracts\Validation\ValidatesWhenResolved')) {
    return;
}

interface ValidatesWhenResolved
{
    public function validateResolved();
}
