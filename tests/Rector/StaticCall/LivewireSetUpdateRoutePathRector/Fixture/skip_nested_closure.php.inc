<?php

namespace RectorLaravel\Tests\Rector\StaticCall\LivewireSetUpdateRoutePathRector\Fixture;

use Illuminate\Support\Facades\Route;
use Livewire\Livewire;

Livewire::setUpdateRoute(function ($handle) {
    return tap(null, function () use ($handle) {
        return Route::post('/livewire/update', $handle);
    });
});
