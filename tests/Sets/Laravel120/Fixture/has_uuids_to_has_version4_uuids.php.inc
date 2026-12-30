<?php

namespace RectorLaravel\Tests\Sets\Laravel120\Fixture;

use Illuminate\Database\Eloquent\Concerns\HasUuids;
use Illuminate\Database\Eloquent\Model;

class HasUuidsToHasVersion4Uuids extends Model
{
    use HasUuids;
}

?>
-----
<?php

namespace RectorLaravel\Tests\Sets\Laravel120\Fixture;

use Illuminate\Database\Eloquent\Concerns\HasUuids;
use Illuminate\Database\Eloquent\Model;

class HasUuidsToHasVersion4Uuids extends Model
{
    use \Illuminate\Database\Eloquent\Concerns\HasVersion4Uuids;
}

?>
