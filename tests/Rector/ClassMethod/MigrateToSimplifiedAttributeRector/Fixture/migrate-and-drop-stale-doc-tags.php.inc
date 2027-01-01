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

use Illuminate\Database\Eloquent\Casts\Attribute;
use Illuminate\Database\Eloquent\Model;

class DropStaleDocTags extends Model
{
    /**
     * Get the option labels.
     */
    protected function optionLabels(): Attribute
    {
        return Attribute::make(get: function (): array {
            return array_values(array_map('strval', (array) $this->getAttributeValue('options')));
        });
    }

    /**
     * Set the first name.
     */
    protected function firstName(): Attribute
    {
        return Attribute::make(set: function ($value) {
            return ['first_name' => strtolower($value)];
        });
    }

    protected function lastName(): Attribute
    {
        return Attribute::make(get: function (): string {
            return 'last';
        });
    }
}
?>
