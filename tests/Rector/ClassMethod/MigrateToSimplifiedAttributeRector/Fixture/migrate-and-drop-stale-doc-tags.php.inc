<?php

namespace RectorLaravel\Tests\Rector\ClassMethod\MigrateToSimplifiedAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Model;

class DropStaleDocTags extends Model
{
    /**
     * Get the option labels.
     *
     * @return list<string>
     */
    public function getOptionLabelsAttribute(): array
    {
        return array_values(array_map('strval', (array) $this->getAttributeValue('options')));
    }

    /**
     * Set the first name.
     *
     * @param  mixed  $value
     * @return void
     */
    public function setFirstNameAttribute($value)
    {
        $this->attributes['first_name'] = strtolower($value);
    }

    /**
     * @return string
     */
    public function getLastNameAttribute(): string
    {
        return 'last';
    }
}
?>
-----
<?php

namespace RectorLaravel\Tests\Rector\ClassMethod\MigrateToSimplifiedAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Model;

class DropStaleDocTags extends Model
{
    /**
     * Get the option labels.
     */
    protected function optionLabels(): \Illuminate\Database\Eloquent\Casts\Attribute
    {
        return \Illuminate\Database\Eloquent\Casts\Attribute::make(get: function (): array {
            return array_values(array_map('strval', (array) $this->getAttributeValue('options')));
        });
    }

    /**
     * Set the first name.
     */
    protected function firstName(): \Illuminate\Database\Eloquent\Casts\Attribute
    {
        return \Illuminate\Database\Eloquent\Casts\Attribute::make(set: function ($value) {
            return ['first_name' => strtolower($value)];
        });
    }

    protected function lastName(): \Illuminate\Database\Eloquent\Casts\Attribute
    {
        return \Illuminate\Database\Eloquent\Casts\Attribute::make(get: function (): string {
            return 'last';
        });
    }
}
?>
