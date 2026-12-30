<?php

namespace RectorLaravel\Tests\Rector\Expression\RemovePassportRoutesRector\Fixture;

use Laravel\Passport\Passport;

class SkipWithArguments
{
    public function boot()
    {
        Passport::routes(null, ['prefix' => 'api/oauth']);
        OtherClass::routes();
    }
}

?>
