<?php

namespace RectorLaravel\Tests\Rector\Class_\CollectedByPropertyToCollectedByAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Collection;
use RectorLaravel\Tests\Rector\Class_\CollectedByPropertyToCollectedByAttributeRector\Source\BaseModelWithCollection;

class SkipParentOverridesCollection extends Collection {}

class SkipParentOverridesNewCollection extends BaseModelWithCollection
{
    public function newCollection(array $models = []): Collection
    {
        return new SkipParentOverridesCollection($models);
    }
}

?>
