<?php

namespace RectorLaravel\Tests\Rector\FuncCall\UnlinkFuncCallToFileFacadeDeleteRector\Fixture;

function runScriptWithStub(string $directory): void
{
    unlink($directory.'/docker');
    array_map(unlink(...), glob($directory.'/*'));
}

afterEach(function () {
    @unlink('/tmp/versions.json');
});

it('runs the script', function () {
    unlink('/tmp/capture');
});

?>
