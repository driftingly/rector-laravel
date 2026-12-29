<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;
use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Source\User;

class KeepsValueFormatting
{
    public function run(Builder $query, $value): void
    {
        $query->whereHas('posts', function (Builder $q) use ($value) {
            $q->where('type', match (true) {
                $value > 1 => 'x',
                default => 'y',
            });
        });
        $query->whereHas('posts', fn (Builder $q) => $q->where('title', <<<TXT
            hi
            TXT));
        $query->whereHas('posts', fn (Builder $q) => $q->where('id', User::whereHas('tags', fn ($r) => $r->where('name', 'x'))->value('id')));
        $query->whereHas('posts', function (Builder $q) use ($value) {
            $q->whereHas('tags', fn (Builder $r) => $r->where('name', $value));
        });
        $query
            // first
            ->whereHas('posts', fn (Builder $q) => $q->where('uuid', $value))
            // second
            ->whereHas('tags', fn (Builder $q) => $q->where('name', $value)); // last
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Fixture;

use Illuminate\Database\Eloquent\Builder;
use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Source\User;

class KeepsValueFormatting
{
    public function run(Builder $query, $value): void
    {
        $query->whereRelation('posts', 'type', match (true) {
            $value > 1 => 'x',
            default => 'y',
        });
        $query->whereRelation('posts', 'title', <<<TXT
            hi
            TXT);
        $query->whereRelation('posts', 'id', User::whereRelation('tags', 'name', 'x')->value('id'));
        $query->whereHas('posts', function (Builder $q) use ($value) {
            $q->whereRelation('tags', 'name', $value);
        });
        $query
            // first
            ->whereRelation('posts', 'uuid', $value)
            // second
            ->whereRelation('tags', 'name', $value); // last
    }
}

?>
