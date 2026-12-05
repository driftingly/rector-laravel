<?php

namespace RectorLaravel\Tests\Rector\ClassMethod\MigrateToSimplifiedAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Model;

class SkipMutatorWithReturn extends Model
{
    public function setFirstNameAttribute($value)
    {
        if ($value === null) {
            return;
        }

        $this->attributes['first_name'] = strtolower($value);
    }
}
