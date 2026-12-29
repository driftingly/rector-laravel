<?php

declare(strict_types=1);

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source;

use Illuminate\Database\Eloquent\Builder;

class BuilderWithDoesntExist extends Builder
{
    public function doesntExist(): bool
    {
        return true;
    }
}
