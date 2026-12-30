<?php

namespace RectorLaravel\Tests\Rector\MethodCall\RawExpressionToStringInConnectionCallRector\Fixture;

use Illuminate\Database\Query\Builder;
use Illuminate\Support\Facades\DB;

class SkipQueryBuilder
{
    public function run(Builder $builder)
    {
        $builder->select(DB::raw('count(*)'));
        DB::table('users')->select(DB::raw('count(*)'));
        DB::statement('select 1');
    }
}

?>
