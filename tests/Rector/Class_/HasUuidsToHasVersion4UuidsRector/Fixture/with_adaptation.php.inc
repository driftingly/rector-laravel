<?php

namespace RectorLaravel\Tests\Rector\Class_\HasUuidsToHasVersion4UuidsRector\Fixture;

use Illuminate\Database\Eloquent\Concerns\HasUuids;
use Illuminate\Database\Eloquent\Model;

class WithAdaptation extends Model
{
    use HasUuids {
        HasUuids::newUniqueId as createUuid;
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\HasUuidsToHasVersion4UuidsRector\Fixture;

use Illuminate\Database\Eloquent\Concerns\HasUuids;
use Illuminate\Database\Eloquent\Model;

class WithAdaptation extends Model
{
    use \Illuminate\Database\Eloquent\Concerns\HasVersion4Uuids {
        \Illuminate\Database\Eloquent\Concerns\HasVersion4Uuids::newUniqueId as createUuid;
    }
}

?>
