<?php

namespace RectorLaravel\Tests\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Builder;
use RectorLaravel\Tests\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector\Source\BaseModelWithoutBuilder;

class ParentWithoutOverrideBuilder extends Builder {}

class ParentWithoutOverride extends BaseModelWithoutBuilder
{
    public function newEloquentBuilder($query): ParentWithoutOverrideBuilder
    {
        return new ParentWithoutOverrideBuilder($query);
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Builder;
use RectorLaravel\Tests\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector\Source\BaseModelWithoutBuilder;

class ParentWithoutOverrideBuilder extends Builder {}

#[\Illuminate\Database\Eloquent\Attributes\UseEloquentBuilder(ParentWithoutOverrideBuilder::class)]
class ParentWithoutOverride extends BaseModelWithoutBuilder
{
}

?>
