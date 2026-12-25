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

use Livewire\Volt\Volt;

\Illuminate\Support\Facades\Route::livewire('/dashboard', 'dashboard')->name('dashboard');

\Livewire\Livewire::test('counter')->call('increment');
\Livewire\Livewire::actingAs($user)->test('counter');
\Livewire\Livewire::withQueryParams(['page' => 2])->test('counter');

?>
