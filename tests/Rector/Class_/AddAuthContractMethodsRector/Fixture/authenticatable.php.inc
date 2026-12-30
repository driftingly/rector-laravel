<?php

namespace RectorLaravel\Tests\Rector\Class_\AddAuthContractMethodsRector\Fixture;

use Illuminate\Contracts\Auth\Authenticatable;

class ApiUser implements Authenticatable
{
    public function getAuthPassword()
    {
        return '';
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\AddAuthContractMethodsRector\Fixture;

use Illuminate\Contracts\Auth\Authenticatable;

class ApiUser implements Authenticatable
{
    public function getAuthPassword()
    {
        return '';
    }
    public function getAuthPasswordName(): string
    {
        return 'password';
    }
}

?>
