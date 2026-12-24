<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Fixture;

use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Source\CustomKeyModel;

class CustomPrimaryKey
{
    public function run(CustomKeyModel $model)
    {
        CustomKeyModel::where('uuid', '=', $model->uuid)->get();
        CustomKeyModel::whereNot('uuid', $model->uuid)->get();

        CustomKeyModel::where('id', '=', $model->id)->get();
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Fixture;

use RectorLaravel\Tests\Rector\MethodCall\EloquentWhereIdToWhereKeyRector\Source\CustomKeyModel;

class CustomPrimaryKey
{
    public function run(CustomKeyModel $model)
    {
        CustomKeyModel::whereKey($model)->get();
        CustomKeyModel::whereKeyNot($model)->get();

        CustomKeyModel::where('id', '=', $model->id)->get();
    }
}

?>
