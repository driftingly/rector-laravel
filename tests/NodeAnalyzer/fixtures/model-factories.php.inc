<?php

namespace App\Models;

use Database\Factories\UserFactory;
use Illuminate\Database\Eloquent\Model;

class User extends Model {}

class Invoice extends Model
{
    protected static $factory = UserFactory::class;
}

class Order extends Model {}
