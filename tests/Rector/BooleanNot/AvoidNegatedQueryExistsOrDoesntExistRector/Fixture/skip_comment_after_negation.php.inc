<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class SkipCommentAfterNegation
{
    public function run(Builder $query, bool $value)
    {
        return [
            ! /* reason */ $query->exists(),
            ! (/* reason */ $query->exists()),
            ! ($query->exists() /* reason */),
            ! ! /* reason */ $query->exists(),
            ! // reason
                $query->exists(),
        ];
    }
}

?>
