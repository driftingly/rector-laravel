<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereTypeHintClosureParameterRector\Fixture;

/** @var \Illuminate\Contracts\Database\Eloquent\Builder $builder */
$builder->where(function ($query) {
    $query->where('id', 1);
});

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereTypeHintClosureParameterRector\Fixture;

/** @var \Illuminate\Contracts\Database\Eloquent\Builder $builder */
$builder->where(function (\Illuminate\Contracts\Database\Eloquent\Builder $query) {
    $query->where('id', 1);
});

?>
