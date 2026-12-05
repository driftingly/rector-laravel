<?php

namespace RectorLaravel\Tests\Rector\ScopeNamedClassMethodToScopeAttributedClassMethodRector\Fixture;

use Illuminate\Database\Eloquent\Builder;
use Illuminate\Database\Eloquent\Model;

// renaming scopeWhereProxyType() breaks direct calls to it
class SkipScopeMethodCalledDirectly extends Model
{
    public function scopeWhereProxyType(Builder $query, string $proxyType): Builder
    {
        return $query->where('proxy_type', $proxyType);
    }
}

function callScopeDirectly(SkipScopeMethodCalledDirectly $server, Builder $builder): Builder
{
    return $server->scopeWhereProxyType($builder, 'traefik');
}

?>
