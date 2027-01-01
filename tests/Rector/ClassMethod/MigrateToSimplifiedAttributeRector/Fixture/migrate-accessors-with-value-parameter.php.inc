<?php

namespace RectorLaravel\Tests\Rector\ClassMethod\MigrateToSimplifiedAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Model;

class SomeModel extends Model
{
    public function getFirstNameAttribute($value)
    {
        return ucfirst($value);
    }
}
?>
-----
<?php

namespace RectorLaravel\Tests\Rector\ClassMethod\MigrateToSimplifiedAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Casts\Attribute;
use Illuminate\Database\Eloquent\Model;

class SomeModel extends Model
{
    protected function firstName(): Attribute
    {
        return Attribute::make(get: function ($value) {
            return ucfirst($value);
        });
    }
}
?>
