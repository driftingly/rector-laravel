<?php

namespace RectorLaravel\Tests\Rector\FuncCall\UnlinkFuncCallToFileFacadeDeleteRector\Fixture\SkipNamespacedUnlinkFunction;

function unlink($path)
{
}

unlink('some/path');

?>
