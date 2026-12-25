<?php

namespace RectorLaravel\Tests\Rector\StaticCall\RouteGetToRouteLivewireRector\Fixture;

use Illuminate\Support\Facades\Route;
use Livewire\Component;

class Dashboard extends Component {}

Route::get('/dashboard', Dashboard::class);
Route::get('/home', Dashboard::class)->name('home');

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\StaticCall\RouteGetToRouteLivewireRector\Fixture;

use Illuminate\Support\Facades\Route;
use Livewire\Component;

class Dashboard extends Component {}

Route::livewire('/dashboard', Dashboard::class);
Route::livewire('/home', Dashboard::class)->name('home');

?>
