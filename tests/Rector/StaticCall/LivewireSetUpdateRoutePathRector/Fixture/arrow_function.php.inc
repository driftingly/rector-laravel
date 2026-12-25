<?php

namespace RectorLaravel\Tests\Rector\StaticCall\LivewireSetUpdateRoutePathRector\Fixture;

use Illuminate\Support\Facades\Route;
use Livewire\Livewire;

Livewire::setUpdateRoute(fn ($handle) => Route::post('/livewire/update', $handle));

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\StaticCall\LivewireSetUpdateRoutePathRector\Fixture;

use Illuminate\Support\Facades\Route;
use Livewire\Livewire;

Livewire::setUpdateRoute(fn ($handle, $path) => Route::post($path, $handle));

?>
