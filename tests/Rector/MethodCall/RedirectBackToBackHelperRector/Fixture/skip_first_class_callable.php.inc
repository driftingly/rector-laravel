<?php

namespace RectorLaravel\Tests\Rector\MethodCall\RedirectBackToBackHelperRector\Fixture;

class SkipFirstClassCallable
{
    public function store()
    {
        return redirect()->back(...);
    }
}

?>
