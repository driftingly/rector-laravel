<?php

namespace RectorLaravel\Tests\Rector\MethodCall\ModelFreshToRefreshRector\Fixture;

use Closure;
use Illuminate\Foundation\Testing\TestCase;
use UserLand\SomeModel;

/**
 * @param-closure-this TestCase $closure
 */
function runTest(Closure $closure): void
{
    $closure();
}

runTest(function () {
    /** @var SomeModel $job */
    $job = SomeModel::query()->first();

    expect($job->fresh()->status)->toBe('done');
});

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\ModelFreshToRefreshRector\Fixture;

use Closure;
use Illuminate\Foundation\Testing\TestCase;
use UserLand\SomeModel;

/**
 * @param-closure-this TestCase $closure
 */
function runTest(Closure $closure): void
{
    $closure();
}

runTest(function () {
    /** @var SomeModel $job */
    $job = SomeModel::query()->first();

    expect($job->refresh()->status)->toBe('done');
});

?>
