<?php

namespace RectorLaravel\Tests\Sets\ComposerBasedLivewire40\Fixture;

use Livewire\Volt\Volt;

Volt::route('/dashboard', 'dashboard')->name('dashboard');

Volt::test('counter')->call('increment');
Volt::actingAs($user)->test('counter');
Volt::withQueryParams(['page' => 2])->test('counter');

?>
-----
<?php

namespace RectorLaravel\Tests\Sets\ComposerBasedLivewire40\Fixture;

use Illuminate\Support\Facades\Route;
use Livewire\Livewire;
use Livewire\Volt\Volt;

Route::livewire('/dashboard', 'dashboard')->name('dashboard');

Livewire::test('counter')->call('increment');
Livewire::actingAs($user)->test('counter');
Livewire::withQueryParams(['page' => 2])->test('counter');

?>
