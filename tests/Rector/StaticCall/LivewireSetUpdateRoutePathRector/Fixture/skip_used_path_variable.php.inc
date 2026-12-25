<?php

namespace RectorLaravel\Tests\Rector\StaticCall\LivewireSetUpdateRoutePathRector\Fixture;

use Illuminate\Support\Facades\Route;
use Livewire\Livewire;

$path = 'other';

Livewire::setUpdateRoute(function ($handle) use ($path) {
    return Route::post('/livewire/update', $handle)->name($path);
});
