<?php

namespace RectorLaravel\Tests\Rector\FuncCall\UnlinkFuncCallToFileFacadeDeleteRector\Fixture;

$test = static fn (string $path): bool => true;

$test('report.csv');

unlink('report.csv');

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\FuncCall\UnlinkFuncCallToFileFacadeDeleteRector\Fixture;

$test = static fn (string $path): bool => true;

$test('report.csv');

\Illuminate\Support\Facades\File::delete('report.csv');

?>
