<?php

namespace RectorLaravel\Tests\Rector\FuncCall\UnlinkFuncCallToFileFacadeDeleteRector\Fixture;

class SkipVariableNamedUnlink
{
    public function run(callable $unlink, string $value)
    {
        $unlink($value);
    }
}

?>
