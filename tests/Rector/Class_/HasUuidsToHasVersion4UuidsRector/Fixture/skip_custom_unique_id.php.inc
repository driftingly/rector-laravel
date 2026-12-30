<?php

namespace RectorLaravel\Tests\Rector\Class_\HasUuidsToHasVersion4UuidsRector\Fixture;

use Illuminate\Database\Eloquent\Concerns\HasUuids;
use Illuminate\Database\Eloquent\Model;

class SkipCustomUniqueId extends Model
{
    use HasUuids;

    public function newUniqueId()
    {
        return 'custom';
    }
}
