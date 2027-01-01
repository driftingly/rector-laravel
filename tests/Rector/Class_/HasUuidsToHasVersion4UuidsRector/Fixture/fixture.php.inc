<?php

namespace RectorLaravel\Tests\Rector\Class_\HasUuidsToHasVersion4UuidsRector\Fixture;

use Illuminate\Database\Eloquent\Concerns\HasUuids;
use Illuminate\Database\Eloquent\Model;

class Fixture extends Model
{
    use HasUuids;
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\HasUuidsToHasVersion4UuidsRector\Fixture;

use Illuminate\Database\Eloquent\Concerns\HasUuids;
use Illuminate\Database\Eloquent\Concerns\HasVersion4Uuids;
use Illuminate\Database\Eloquent\Model;

class Fixture extends Model
{
    use HasVersion4Uuids;
}

?>
