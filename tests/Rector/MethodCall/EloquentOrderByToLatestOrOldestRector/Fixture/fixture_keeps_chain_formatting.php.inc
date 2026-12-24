<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentOrderByToLatestOrOldestRector\Fixture;

use Illuminate\Database\Query\Builder;

/** @var Builder $query */
$query
    ->orderBy('created_at')
    ->get();

$query
    ->orderByDesc('created_at')
    ->get();

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentOrderByToLatestOrOldestRector\Fixture;

use Illuminate\Database\Query\Builder;

/** @var Builder $query */
$query
    ->oldest()
    ->get();

$query
    ->latest()
    ->get();

?>
