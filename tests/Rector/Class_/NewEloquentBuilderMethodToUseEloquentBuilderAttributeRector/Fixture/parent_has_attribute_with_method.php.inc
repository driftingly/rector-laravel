<?php

namespace RectorLaravel\Tests\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Builder;
use RectorLaravel\Tests\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector\Source\BaseModelWithBuilderAttribute;

class ParentHasAttributeBuilder extends Builder {}

class ParentHasAttributeWithMethod extends BaseModelWithBuilderAttribute
{
    public function newEloquentBuilder($query): ParentHasAttributeBuilder
    {
        return new ParentHasAttributeBuilder($query);
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector\Fixture;

use Illuminate\Database\Eloquent\Attributes\UseEloquentBuilder;
use Illuminate\Database\Eloquent\Builder;
use RectorLaravel\Tests\Rector\Class_\NewEloquentBuilderMethodToUseEloquentBuilderAttributeRector\Source\BaseModelWithBuilderAttribute;

class ParentHasAttributeBuilder extends Builder {}

#[UseEloquentBuilder(ParentHasAttributeBuilder::class)]
class ParentHasAttributeWithMethod extends BaseModelWithBuilderAttribute
{
}

?>
