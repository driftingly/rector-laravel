<?php

namespace RectorLaravel\Tests\Rector\MethodCall\ValidateToValidateResolvedRector\Fixture;

use Illuminate\Foundation\Http\FormRequest;

class FormRequestWithoutArgs
{
    public function store(FormRequest $request)
    {
        $request->validate();
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\ValidateToValidateResolvedRector\Fixture;

use Illuminate\Foundation\Http\FormRequest;

class FormRequestWithoutArgs
{
    public function store(FormRequest $request)
    {
        $request->validateResolved();
    }
}

?>
