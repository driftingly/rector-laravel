<?php

declare(strict_types=1);

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source;

use Illuminate\Database\Eloquent\Model;

class ModelWithExists extends Model
{
    public static function exists(): bool
    {
        return true;
    }
}
