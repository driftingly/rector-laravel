<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedCollectionIsEmptyOrIsNotEmptyRector\Fixture;

use Illuminate\Support\Collection;
use Illuminate\Support\LazyCollection;

$collection = new Collection([1, 2, 3]);
! $collection->isEmpty();
! $collection->isNotEmpty();
if ($collection->isNotEmpty() && ! $collection->isEmpty()) {
}

$lazyCollection = new LazyCollection([1, 2, 3]);
! $lazyCollection->isEmpty();

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedCollectionIsEmptyOrIsNotEmptyRector\Fixture;

use Illuminate\Support\Collection;
use Illuminate\Support\LazyCollection;

$collection = new Collection([1, 2, 3]);
$collection->isNotEmpty();
$collection->isEmpty();
if ($collection->isNotEmpty() && $collection->isNotEmpty()) {
}

$lazyCollection = new LazyCollection([1, 2, 3]);
$lazyCollection->isNotEmpty();

?>
