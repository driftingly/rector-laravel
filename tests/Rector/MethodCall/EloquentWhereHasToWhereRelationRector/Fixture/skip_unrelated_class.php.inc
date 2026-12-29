<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Source\NotABuilder;

class SkipUnrelatedClass
{
    public function run(NotABuilder $other, $value): void
    {
        $other->whereHas('posts', fn ($q) => $q->where('uuid', $value));
    }
}

?>
