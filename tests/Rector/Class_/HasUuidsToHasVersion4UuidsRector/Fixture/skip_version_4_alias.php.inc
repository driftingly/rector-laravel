<?php

namespace RectorLaravel\Tests\Rector\Class_\HasUuidsToHasVersion4UuidsRector\Fixture;

use Illuminate\Database\Eloquent\Concerns\HasVersion4Uuids as HasUuids;
use Illuminate\Database\Eloquent\Model;

class SkipVersion4Alias extends Model
{
    use HasUuids;
}
