<?php

namespace RectorLaravel\Tests\Rector\Expr\CollectionCountComparisonToIsEmptyRector\Fixture;

use Illuminate\Support\Collection;

function keepMultiLineChain(Collection $collection): bool
{
    $isEmpty = $collection
        ->filter()
        ->filter()
        ->count() === 0;

    $isNotEmpty = 0 < $collection
        ->filter()
        // first comment
        ->filter()
        // second comment
        ->count();

    return $isEmpty || $isNotEmpty || $collection->filter()->count() > 0;
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Expr\CollectionCountComparisonToIsEmptyRector\Fixture;

use Illuminate\Support\Collection;

function keepMultiLineChain(Collection $collection): bool
{
    $isEmpty = $collection
        ->filter()
        ->filter()
        ->isEmpty();

    $isNotEmpty = $collection
        ->filter()
        // first comment
        ->filter()
        // second comment
        ->isNotEmpty();

    return $isEmpty || $isNotEmpty || $collection->filter()->isNotEmpty();
}

?>
