<?php

namespace RectorLaravel\Tests\Rector\MethodCall\ValidateToValidateResolvedRector\Fixture;

use Illuminate\Contracts\Validation\ValidatesWhenResolved;

class ContractWithoutArgs
{
    public function store(ValidatesWhenResolved $validatesWhenResolved)
    {
        $validatesWhenResolved->validate();
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\ValidateToValidateResolvedRector\Fixture;

use Illuminate\Contracts\Validation\ValidatesWhenResolved;

class ContractWithoutArgs
{
    public function store(ValidatesWhenResolved $validatesWhenResolved)
    {
        $validatesWhenResolved->validateResolved();
    }
}

?>
