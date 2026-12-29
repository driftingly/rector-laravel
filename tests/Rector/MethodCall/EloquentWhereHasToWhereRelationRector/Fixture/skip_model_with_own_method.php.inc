<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Source\ModelWithOwnWhereHas;

class SkipModelWithOwnMethod
{
    public function run(ModelWithOwnWhereHas $model, $value): void
    {
        $model->whereHas('posts', fn ($q) => $q->where('uuid', $value));
    }
}

?>
