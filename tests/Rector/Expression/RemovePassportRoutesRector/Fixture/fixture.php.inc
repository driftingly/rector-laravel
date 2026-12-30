<?php

namespace RectorLaravel\Tests\Rector\Expression\RemovePassportRoutesRector\Fixture;

use Laravel\Passport\Passport;

class AuthServiceProvider
{
    public function boot()
    {
        Passport::routes();

        if (! $this->app->routesAreCached()) {
            Passport::routes();
        }

        Passport::tokensExpireIn(now()->addDays(15));
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Expression\RemovePassportRoutesRector\Fixture;

use Laravel\Passport\Passport;

class AuthServiceProvider
{
    public function boot()
    {
        Passport::tokensExpireIn(now()->addDays(15));
    }
}

?>
