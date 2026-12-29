<?php

declare(strict_types=1);

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source;

class NotAQuery
{
    public function exists(): bool
    {
        return true;
    }
}
