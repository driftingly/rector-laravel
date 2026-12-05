<?php

namespace RectorLaravel\Tests\Rector\Class_\ModelCastsPropertyToCastsMethodRector\Fixture;

use Illuminate\Database\Eloquent\Model;

// casts() is merged in the model constructor, a partial mock skips it and loses all casts
class SkipModelMockedWithoutConstructor extends Model
{
    protected $casts = [
        'is_usable' => 'boolean',
    ];
}

function partialMockedModel(): SkipModelMockedWithoutConstructor
{
    return \Mockery::mock(SkipModelMockedWithoutConstructor::class)->makePartial();
}

?>
