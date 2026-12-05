<?php

namespace RectorLaravel\Tests\Rector\ClassMethod\MigrateToSimplifiedAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Model;

class SkipNestedAttributeAssignments extends Model
{
    public function getAttributeConfigAttribute($value)
    {
        return json_decode($value, true);
    }

    public function setAttributeConfigAttribute($value)
    {
        if (is_array($value) && isset($value['attribute_config'])) {
            $this->attributes['attribute_config'] = json_encode($value['attribute_config']);
        } else {
            $this->attributes['attribute_config'] = is_array($value) ? json_encode($value) : $value;
        }
    }
}
