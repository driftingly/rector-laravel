<?php

namespace RectorLaravel\Tests\Rector\Expr\CollectionCountComparisonToIsEmptyRector\Fixture;

use Illuminate\Support\Collection;

function keepNestedMultiLineChain(Collection $collection): bool
{
    $isEmpty = $collection
        ->filter(fn (Collection $item): bool => $item
            ->filter()
            ->filter()
            ->count() > 0)
        ->filter()
        ->count() === 0;

    $isNotEmpty = ($collection
        ->filter()
        ->filter()
        ->count()) > 0;

    return $isEmpty || $isNotEmpty;
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Expr\CollectionCountComparisonToIsEmptyRector\Fixture;

use Illuminate\Support\Collection;

function keepNestedMultiLineChain(Collection $collection): bool
{
    $isEmpty = $collection
        ->filter(fn (Collection $item): bool => $item
            ->filter()
            ->filter()
            ->isNotEmpty())
        ->filter()
        ->isEmpty();

    $isNotEmpty = $collection
        ->filter()
        ->filter()
        ->isNotEmpty();

    return $isEmpty || $isNotEmpty;
}

?>
