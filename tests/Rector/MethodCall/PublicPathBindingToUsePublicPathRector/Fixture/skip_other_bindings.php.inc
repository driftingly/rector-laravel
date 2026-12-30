<?php

namespace RectorLaravel\Tests\Rector\MethodCall\PublicPathBindingToUsePublicPathRector\Fixture;

use Illuminate\Support\ServiceProvider;

class SkipOtherBindings extends ServiceProvider
{
    public function register()
    {
        $this->app->bind('path.lang', fn () => base_path('lang'));
        $this->app->bind('path.public', fn ($app) => $app->basePath('public_html'));
        $this->app->bind('path.public', function () {
            $path = base_path();

            return $path . '/public_html';
        });
    }
}

?>
