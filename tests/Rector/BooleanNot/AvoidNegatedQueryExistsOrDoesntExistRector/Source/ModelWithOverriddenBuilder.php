<?php

declare(strict_types=1);

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source;

use Illuminate\Database\Eloquent\Model;

class ModelWithOverriddenBuilder extends Model
{
    public function newEloquentBuilder($query): BuilderWithExists
    {
        return new BuilderWithExists($query);
    }
}
