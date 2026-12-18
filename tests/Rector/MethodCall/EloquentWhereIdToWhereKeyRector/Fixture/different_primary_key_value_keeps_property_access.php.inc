<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Fixture;

use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Source\CustomKeyModel;
use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Source\User;

class DifferentPrimaryKeyValueKeepsPropertyAccess
{
    public function run(CustomKeyModel $model): void
    {
        User::where('id', '=', $model->id)->first();
        User::where('id', '!=', $model->id)->first();
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Fixture;

use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Source\CustomKeyModel;
use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Source\User;

class DifferentPrimaryKeyValueKeepsPropertyAccess
{
    public function run(CustomKeyModel $model): void
    {
        User::whereKey($model->id)->first();
        User::whereKeyNot($model->id)->first();
    }
}

?>
