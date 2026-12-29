<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class KeepsChainFormatting
{
    public function run(Builder $query, $value): void
    {
        $query
            ->where('active', true)
            ->whereHas('posts', function (Builder $q) use ($value) {
                $q->where('valid_to', '>', $value);
            })
            ->whereDoesntHave(
                'comments',
                fn (Builder $q) => $q->where('uuid', $value),
            )
            ->orWhereHas('tags', function (Builder $q) use ($value) {
                $q->where(
                    'name',
                    $value
                );
            })
            ->get();
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;

class KeepsChainFormatting
{
    public function run(Builder $query, $value): void
    {
        $query
            ->where('active', true)
            ->whereRelation('posts', 'valid_to', '>', $value)
            ->whereDoesntHaveRelation('comments', 'uuid', $value)
            ->orWhereRelation('tags', 'name', $value)
            ->get();
    }
}

?>
