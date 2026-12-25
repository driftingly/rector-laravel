<?php

namespace RectorLaravel\Tests\Rector\StaticCall\RouteGetToRouteLivewireRector\Fixture;

use Illuminate\Support\Facades\Route;

class DashboardController {}

Route::get('/dashboard', DashboardController::class);
Route::get('/unknown', UnknownController::class);
Route::get('/closure', fn () => 'hello');
