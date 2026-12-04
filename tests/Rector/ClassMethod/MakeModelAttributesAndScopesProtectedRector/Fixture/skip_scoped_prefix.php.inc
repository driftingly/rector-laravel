<?php

namespace RectorLaravel\Tests\Rector\ClassMethod\MakeModelAttributesAndScopesProtectedRector\Fixture;

use Illuminate\Database\Eloquent\Builder;
use Illuminate\Database\Eloquent\Model;

class SkipScopedPrefix extends Model
{
    public function scopedItem(Builder $query): Builder
    {
        return $query->where('active', true);
    }
}

?>
