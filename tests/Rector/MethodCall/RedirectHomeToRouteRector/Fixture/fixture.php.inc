<?php

namespace RectorLaravel\Tests\Rector\MethodCall\RedirectHomeToRouteRector\Fixture;

use Illuminate\Routing\Redirector;
use Illuminate\Support\Facades\Redirect;

class SomeController
{
    public function run(Redirector $redirector)
    {
        Redirect::home();
        Redirect::home(301);
        redirect()->home();

        return $redirector->home(status: 301);
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\RedirectHomeToRouteRector\Fixture;

use Illuminate\Routing\Redirector;
use Illuminate\Support\Facades\Redirect;

class SomeController
{
    public function run(Redirector $redirector)
    {
        Redirect::route('home');
        Redirect::route('home', [], 301);
        redirect()->route('home');

        return $redirector->route('home', status: 301);
    }
}

?>
