<?php

namespace RectorLaravel\Tests\Rector\MethodCall\ValidateToValidateResolvedRector\Fixture;

use Illuminate\Http\Request;

class SkipOtherObject
{
    public function store(Request $request)
    {
        $request->validate();
    }
}
