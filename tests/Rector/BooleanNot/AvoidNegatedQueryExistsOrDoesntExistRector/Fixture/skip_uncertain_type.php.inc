<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use Illuminate\Contracts\Database\Eloquent\Builder as BuilderContract;
use Illuminate\Database\Eloquent\Builder;
use RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source\NotAQuery;

class SkipUncertainType
{
    public function run(Builder|NotAQuery $union, ?Builder $nullable, mixed $mixed, $untyped, Builder|string $scalar, BuilderContract $contract)
    {
        return ! $union->exists() || ! $nullable->exists() || ! $mixed->exists() || ! $untyped->exists() || ! $scalar->exists() || ! $contract->exists();
    }
}

?>
