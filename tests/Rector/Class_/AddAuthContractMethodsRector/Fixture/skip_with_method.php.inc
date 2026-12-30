<?php

namespace RectorLaravel\Tests\Rector\Class_\AddAuthContractMethodsRector\Fixture;

use Illuminate\Contracts\Auth\Authenticatable;

class SkipWithMethod implements Authenticatable
{
    public function getAuthPasswordName()
    {
        return 'secret';
    }
}

?>
