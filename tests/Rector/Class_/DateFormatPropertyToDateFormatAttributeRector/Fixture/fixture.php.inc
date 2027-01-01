<?php

namespace RectorLaravel\Tests\Rector\Class_\DateFormatPropertyToDateFormatAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Model;

class User extends Model
{
    protected $dateFormat = 'U';
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\DateFormatPropertyToDateFormatAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Attributes\DateFormat;
use Illuminate\Database\Eloquent\Model;

#[DateFormat('U')]
class User extends Model
{
}

?>
