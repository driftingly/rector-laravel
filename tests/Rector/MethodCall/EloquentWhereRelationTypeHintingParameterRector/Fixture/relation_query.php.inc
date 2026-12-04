<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereRelationTypeHintingParameterRector\Fixture;

/** @var \Illuminate\Database\Eloquent\Relations\HasMany $relation */
$relation->whereHas('posts', function ($query) {
    $query->where('id', 1);
});

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereRelationTypeHintingParameterRector\Fixture;

/** @var \Illuminate\Database\Eloquent\Relations\HasMany $relation */
$relation->whereHas('posts', function (\Illuminate\Contracts\Database\Eloquent\Builder $query) {
    $query->where('id', 1);
});

?>
