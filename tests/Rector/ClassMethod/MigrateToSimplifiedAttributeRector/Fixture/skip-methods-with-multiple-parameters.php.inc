<?php

namespace RectorLaravel\Tests\Rector\ClassMethod\MigrateToSimplifiedAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Model;

class SkipMethodsWithMultipleParameters extends Model
{
    public function setDateAttribute($key, $value)
    {
        $this->attributes[$key] = $value;
    }

    public function getFormattedAttribute($key, $format)
    {
        return $this->{$key}->format($format);
    }

    public function getPriceAttribute($value, $decimals = 2)
    {
        return number_format($value, $decimals);
    }

    public function setStartsAtAttribute($value, $timezone = 'UTC')
    {
        $this->attributes['starts_at'] = now($timezone)->parse($value);
    }

    public function getNameAttribute($value)
    {
        return ucfirst($value);
    }

    public function setNameAttribute($value, $locale = 'en')
    {
        $this->attributes['name'] = $value . $locale;
    }

    public function getTitleAttribute($value, $locale = 'en')
    {
        return $value . $locale;
    }

    public function setTitleAttribute($value)
    {
        $this->attributes['title'] = $value;
    }

    public function getTagsAttribute(...$values)
    {
        return implode(',', $values);
    }
}
