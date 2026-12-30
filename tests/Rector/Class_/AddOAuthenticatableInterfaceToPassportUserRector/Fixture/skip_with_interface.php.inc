<?php

namespace RectorLaravel\Tests\Rector\Class_\AddOAuthenticatableInterfaceToPassportUserRector\Fixture;

use Laravel\Passport\Contracts\OAuthenticatable;
use Laravel\Passport\HasApiTokens;

class SkipWithInterface implements OAuthenticatable
{
    use HasApiTokens;
}

?>
