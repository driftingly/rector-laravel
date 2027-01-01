<?php

namespace RectorLaravel\Tests\Rector\Class_\AddAuthContractMethodsRector\Fixture;

use Illuminate\Contracts\Auth\UserProvider;

class ApiUserProvider implements UserProvider
{
    public function retrieveById($identifier)
    {
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\AddAuthContractMethodsRector\Fixture;

use Illuminate\Contracts\Auth\Authenticatable;
use Illuminate\Contracts\Auth\UserProvider;

class ApiUserProvider implements UserProvider
{
    public function retrieveById($identifier)
    {
    }
    public function rehashPasswordIfRequired(Authenticatable $user, array $credentials, bool $force = false): void
    {
    }
}

?>
