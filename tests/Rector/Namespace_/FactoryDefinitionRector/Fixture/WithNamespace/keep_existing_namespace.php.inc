<?php

namespace App\Factories;

use RectorLaravel\Tests\Rector\Namespace_\FactoryDefinitionRector\Source\Model;

$factory->define(Model::class, function ($faker) {
    return [
        'name' => $faker->name,
    ];
});

?>
-----
<?php

namespace App\Factories;

use RectorLaravel\Tests\Rector\Namespace_\FactoryDefinitionRector\Source\Model;

class ModelFactory extends \Illuminate\Database\Eloquent\Factories\Factory
{
    protected $model = Model::class;
    public function definition()
    {
        return [
            'name' => $this->faker->name,
        ];
    }
}

?>
