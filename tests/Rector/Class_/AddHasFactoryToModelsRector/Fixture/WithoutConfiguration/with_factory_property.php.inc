<?php

namespace RectorLaravel\Tests\Rector\Class_\AddHasFactoryToModelsRector\Fixture\WithoutConfiguration;

use Illuminate\Database\Eloquent\Model;

class Invoice extends Model
{
    protected static $factory = \Database\Factories\UserFactory::class;
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\AddHasFactoryToModelsRector\Fixture\WithoutConfiguration;

use Illuminate\Database\Eloquent\Factories\HasFactory;
use Illuminate\Database\Eloquent\Model;

class Invoice extends Model
{
    use HasFactory;
    protected static $factory = \Database\Factories\UserFactory::class;
}

?>
