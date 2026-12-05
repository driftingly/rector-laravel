<?php

namespace RectorLaravel\Tests\Sets\ComposerBased\Fixture;

use Illuminate\Support\Facades\Blade;

function registerComponents()
{
    Blade::component('checkout.form', 'App\View\Components\Form');
    Blade::component('App\View\Components\Form', 'checkout-form');
}

?>
