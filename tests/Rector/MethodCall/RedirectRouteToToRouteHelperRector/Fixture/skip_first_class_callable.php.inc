<?php

namespace RectorLaravel\Tests\Rector\MethodCall\RedirectRouteToToRouteHelperRector\Fixture;

class SkipFirstClassCallable
{
    public function store()
    {
        return redirect()->route(...);
    }
}

?>
