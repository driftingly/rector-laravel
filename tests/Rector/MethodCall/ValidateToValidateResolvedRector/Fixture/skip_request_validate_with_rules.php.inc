<?php

namespace RectorLaravel\Tests\Rector\MethodCall\ValidateToValidateResolvedRector\Fixture;

use Illuminate\Foundation\Http\FormRequest;

class SkipRequestValidateWithRules
{
    public function store(FormRequest $request)
    {
        return [
            ...$request->validate(['contact_id' => ['required', 'integer']]),
        ];
    }
}
