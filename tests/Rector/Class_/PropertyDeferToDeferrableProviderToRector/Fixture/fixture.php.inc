<?php

namespace RectorLaravel\Tests\Rector\Class_\PropertyDeferToDeferrableProviderToRector\Fixture;

use Illuminate\Support\ServiceProvider;

final class SomeServiceProvider extends ServiceProvider
{
    /**
     * @var bool
     */
    protected $defer = true;
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\PropertyDeferToDeferrableProviderToRector\Fixture;

use Illuminate\Contracts\Support\DeferrableProvider;
use Illuminate\Support\ServiceProvider;

final class SomeServiceProvider extends ServiceProvider implements DeferrableProvider
{
}

?>
