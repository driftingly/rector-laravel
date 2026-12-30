<?php

namespace RectorLaravel\Tests\Rector\MethodCall\PublicPathBindingToUsePublicPathRector\Fixture;

use Illuminate\Support\Facades\App;
use Illuminate\Support\ServiceProvider;

class AppServiceProvider extends ServiceProvider
{
    public function register()
    {
        $this->app->bind('path.public', fn () => base_path('public_html'));
        $this->app->singleton('path.public', function ($app) {
            return base_path('public_html');
        });
        $this->app->instance('path.public', base_path('public_html'));
        App::bind('path.public', fn () => base_path('public_html'));
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\PublicPathBindingToUsePublicPathRector\Fixture;

use Illuminate\Support\Facades\App;
use Illuminate\Support\ServiceProvider;

class AppServiceProvider extends ServiceProvider
{
    public function register()
    {
        $this->app->usePublicPath(base_path('public_html'));
        $this->app->usePublicPath(base_path('public_html'));
        $this->app->usePublicPath(base_path('public_html'));
        App::usePublicPath(base_path('public_html'));
    }
}

?>
