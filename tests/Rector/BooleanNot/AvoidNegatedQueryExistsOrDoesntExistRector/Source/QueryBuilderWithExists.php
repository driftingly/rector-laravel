<?php

declare(strict_types=1);

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source;

use Illuminate\Database\Query\Builder;

class QueryBuilderWithExists extends Builder
{
    public function exists(): bool
    {
        return true;
    }
}
