<?php

namespace RectorLaravel\Tests\Rector\MethodCall\WhereNullComparisonToWhereNullRector\Fixture;

use Illuminate\Contracts\Database\Query\Builder;

class OtherNullOperators
{
    public function test(Builder $query)
    {
        $query->where('foo', '<>', null);
        $query->where('bar', '<=>', null);
    }
}
?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\WhereNullComparisonToWhereNullRector\Fixture;

use Illuminate\Contracts\Database\Query\Builder;

class OtherNullOperators
{
    public function test(Builder $query)
    {
        $query->whereNotNull('foo');
        $query->whereNull('bar');
    }
}
?>
