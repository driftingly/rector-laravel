<?php

namespace RectorLaravel\Tests\Rector\Class_\AddOAuthenticatableInterfaceToPassportUserRector\Fixture;

use Illuminate\Database\Eloquent\Model;
use Laravel\Passport\HasApiTokens;

class User extends Model
{
    use HasApiTokens;
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\AddOAuthenticatableInterfaceToPassportUserRector\Fixture;

use Illuminate\Database\Eloquent\Model;
use Laravel\Passport\Contracts\OAuthenticatable;
use Laravel\Passport\HasApiTokens;

class User extends Model implements OAuthenticatable
{
    use HasApiTokens;
}

?>
