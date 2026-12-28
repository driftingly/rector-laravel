<?php

namespace RectorLaravel\Tests\Rector\MethodCall\WhereNullComparisonToWhereNullRector\Fixture;

use Illuminate\Contracts\Database\Query\Builder;

class SkipUnknownOperator
{
    public function test(Builder $query, bool $open, string $operator, $untyped)
    {
        $query->where('foo', $open ? '=' : '!=', null);
        $query->where('foo', $operator, null);
        $query->where('foo', $untyped, null);
        $query->where('foo', '>', null);
    }
}
?>
