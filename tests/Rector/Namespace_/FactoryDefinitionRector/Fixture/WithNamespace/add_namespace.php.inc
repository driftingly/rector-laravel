<?php

declare(strict_types=1);

use Faker\Generator as Faker;
use RectorLaravel\Tests\Rector\Namespace_\FactoryDefinitionRector\Source\Model;

$factory->define(Model::class, function (Faker $faker) {
    return [
        'name' => $faker->name,
        'verified_at' => now(),
        'is_admin' => false,
        'slug' => Illuminate\Support\Str::random(10),
    ];
});

$factory->afterCreating(Model::class, function ($user, $faker) {
    $user->accounts()->save(factory(\App\Account::class)->make());
});

?>
-----
<?php

declare(strict_types=1);

namespace Database\Factories;

use Faker\Generator as Faker;
use RectorLaravel\Tests\Rector\Namespace_\FactoryDefinitionRector\Source\Model;
class ModelFactory extends \Illuminate\Database\Eloquent\Factories\Factory
{
    protected $model = \RectorLaravel\Tests\Rector\Namespace_\FactoryDefinitionRector\Source\Model::class;
    public function definition()
    {
        return [
            'name' => $this->faker->name,
            'verified_at' => now(),
            'is_admin' => false,
            'slug' => \Illuminate\Support\Str::random(10),
        ];
    }
    public function configure()
    {
        return $this->afterCreating(function ($user) {
            $user->accounts()->save(factory(\App\Account::class)->make());
        });
    }
}

?>
