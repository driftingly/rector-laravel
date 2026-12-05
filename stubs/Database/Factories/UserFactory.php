<?php

declare(strict_types=1);

namespace Database\Factories;

use Illuminate\Database\Eloquent\Factories\Factory;

if (class_exists('Database\Factories\UserFactory')) {
    return;
}

class UserFactory extends Factory
{
    public function definition(): array
    {
        return [];
    }
}
