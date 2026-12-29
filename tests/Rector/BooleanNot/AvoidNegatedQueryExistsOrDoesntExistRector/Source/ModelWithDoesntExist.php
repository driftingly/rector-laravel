<?php

declare(strict_types=1);

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source;

use Illuminate\Database\Eloquent\Model;

class ModelWithDoesntExist extends Model
{
    public static function doesntExist(): bool
    {
        return true;
    }
}
