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
use Illuminate\Database\Eloquent\Concerns\HasVersion4Uuids;
use Illuminate\Database\Eloquent\Model;

class WithAdaptation extends Model
{
    use HasVersion4Uuids {
        HasVersion4Uuids::newUniqueId as createUuid;
    }
}

?>
