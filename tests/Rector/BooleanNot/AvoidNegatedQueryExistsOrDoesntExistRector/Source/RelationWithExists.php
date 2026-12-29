<?php

declare(strict_types=1);

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source;

use Illuminate\Database\Eloquent\Relations\HasMany;

class RelationWithExists extends HasMany
{
    public function exists(): bool
    {
        return true;
    }
}
