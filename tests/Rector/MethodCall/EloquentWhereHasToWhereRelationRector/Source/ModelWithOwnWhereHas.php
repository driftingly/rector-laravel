<?php

declare(strict_types=1);

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereHasToWhereRelationRector\Source;

use Illuminate\Database\Eloquent\Model;

class ModelWithOwnWhereHas extends Model
{
    public function whereHas(string $relation, callable $callback): void {}
}
