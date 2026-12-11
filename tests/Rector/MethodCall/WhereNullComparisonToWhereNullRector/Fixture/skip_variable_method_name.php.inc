<?php

namespace RectorLaravel\Tests\Rector\MethodCall\WhereNullComparisonToWhereNullRector\Fixture;

class SkipVariableMethodName
{
    public function test(\Illuminate\Database\Eloquent\Builder $query, string $where)
    {
        $query->$where('foo', null);
    }
}

?>
