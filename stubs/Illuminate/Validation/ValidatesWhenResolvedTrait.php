<?php

declare(strict_types=1);

namespace Illuminate\Validation;

if (trait_exists('Illuminate\Validation\ValidatesWhenResolvedTrait')) {
    return;
}

trait ValidatesWhenResolvedTrait
{
    public function validateResolved() {}
}
