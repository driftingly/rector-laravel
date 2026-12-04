<?php

namespace RectorLaravel\Tests\Rector\Class_\CollectedByPropertyToCollectedByAttributeRector\Source;

use Illuminate\Database\Eloquent\Collection;
use Illuminate\Database\Eloquent\Model;

abstract class BaseModelWithCollection extends Model
{
    public function newCollection(array $models = [])
    {
        return new Collection($models);
    }
}
