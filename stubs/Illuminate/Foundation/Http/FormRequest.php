<?php

declare(strict_types=1);

namespace Illuminate\Foundation\Http;

use Illuminate\Contracts\Validation\ValidatesWhenResolved;
use Illuminate\Http\Request;
use Illuminate\Validation\ValidatesWhenResolvedTrait;

if (class_exists('Illuminate\Foundation\Http\FormRequest')) {
    return;
}

class FormRequest extends Request implements ValidatesWhenResolved
{
    use ValidatesWhenResolvedTrait;
}
