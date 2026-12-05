<?php

namespace RectorLaravel\Tests\Rector\FuncCall\UnlinkFuncCallToFileFacadeDeleteRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipInTestCase extends TestCase
{
    protected function tearDown(): void
    {
        unlink('/tmp/some-file');
    }
}

?>
