<?php

namespace RectorLaravel\Tests\Rector\FuncCall\HelperFuncCallToFacadeClassRector\Fixture\SkipNamespacedAppFunction;

function app($abstract = null)
{
}

app('translator');

?>
