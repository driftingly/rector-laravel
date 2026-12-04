<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Source;

use Illuminate\Database\Eloquent\Model;

class CustomKeyModel extends Model
{
    protected $primaryKey = 'uuid';
}
