<?php

namespace RectorLaravel\Tests\Rector\StaticCall\LivewireSetUpdateRoutePathRector\Fixture;

use Illuminate\Support\Facades\Route;
use Livewire\Livewire;

Livewire::setUpdateRoute(function ($handle) {
    return Route::post('livewire/update', $handle)->middleware('auth');
});

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\StaticCall\LivewireSetUpdateRoutePathRector\Fixture;

use Illuminate\Support\Facades\Route;
use Livewire\Livewire;

Livewire::setUpdateRoute(function ($handle, $path) {
    return Route::post($path, $handle)->middleware('auth');
});

?>
