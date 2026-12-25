<?php

namespace RectorLaravel\Tests\Rector\StaticCall\RouteGetToRouteLivewireRector\Fixture;

use Illuminate\Support\Facades\Route;
use Livewire\Component;

class Settings extends Component {}

Route::post('/settings', Settings::class);
Route::get('/settings', [Settings::class, 'show']);
