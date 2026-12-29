<?php

namespace RectorLaravel\Tests\Rector\MethodCall\ChangeQueryWhereDateValueWithCarbonRector\Fixture;

use Carbon\Carbon;
use Illuminate\Database\Query\Builder;

class SkipOtherOperators
{
    private const BEFORE = '<';

    public function run(Builder $query, string $operator)
    {
        $query->whereDate('created_at', '=', Carbon::now());
        $query->whereDate('created_at', '!=', Carbon::now());
        $query->whereDate('created_at', $operator, Carbon::now());
        $query->whereDate('created_at', self::BEFORE, Carbon::now());
    }
}
