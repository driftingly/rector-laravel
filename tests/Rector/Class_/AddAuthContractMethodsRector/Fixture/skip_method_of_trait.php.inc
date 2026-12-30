<?php

namespace RectorLaravel\Tests\Rector\Class_\AddAuthContractMethodsRector\Fixture;

use Illuminate\Contracts\Auth\Authenticatable;
use RectorLaravel\Tests\Rector\Class_\AddAuthContractMethodsRector\Source\TraitWithPasswordName;

class SkipMethodOfTrait implements Authenticatable
{
    use TraitWithPasswordName;
}

?>
