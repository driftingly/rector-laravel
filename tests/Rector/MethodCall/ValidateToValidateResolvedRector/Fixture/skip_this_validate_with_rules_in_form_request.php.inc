<?php

namespace RectorLaravel\Tests\Rector\MethodCall\ValidateToValidateResolvedRector\Fixture;

use Illuminate\Foundation\Http\FormRequest;

class SkipThisValidateWithRulesInFormRequest extends FormRequest
{
    public function validatedFields(array $attributes)
    {
        return $this->validate(['name' => ['required']], [], $attributes);
    }
}
