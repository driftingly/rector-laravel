<?php

namespace RectorLaravel\Tests\Rector\Class_\HasUuidsToHasVersion4UuidsRector\Fixture;

use Illuminate\Database\Eloquent\Concerns\HasUlids;
use Illuminate\Database\Eloquent\Model;

class SkipAnotherTrait extends Model
{
    use HasUlids;
}
