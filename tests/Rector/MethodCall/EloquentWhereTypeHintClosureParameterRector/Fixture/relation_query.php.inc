<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereTypeHintClosureParameterRector\Fixture;

/** @var \Illuminate\Database\Eloquent\Relations\HasMany $relation */
$relation->where(function ($query) {
    $query->where('id', 1);
});

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereTypeHintClosureParameterRector\Fixture;

/** @var \Illuminate\Database\Eloquent\Relations\HasMany $relation */
$relation->where(function (\Illuminate\Contracts\Database\Eloquent\Builder $query) {
    $query->where('id', 1);
});

?>
