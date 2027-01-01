<?php

namespace RectorLaravel\Tests\Rector\ScopeNamedClassMethodToScopeAttributedClassMethodRector\Fixture;

use Illuminate\Database\Eloquent\Builder;
use Illuminate\Database\Eloquent\Model;

class KeepFinalModifier extends Model
{
    final public function scopeArchived(Builder $query): void
    {
        $query->whereNotNull('archived_at');
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\ScopeNamedClassMethodToScopeAttributedClassMethodRector\Fixture;

use Illuminate\Database\Eloquent\Attributes\Scope;
use Illuminate\Database\Eloquent\Builder;
use Illuminate\Database\Eloquent\Model;

class KeepFinalModifier extends Model
{
    #[Scope]
    final protected function archived(Builder $query): void
    {
        $query->whereNotNull('archived_at');
    }
}

?>
