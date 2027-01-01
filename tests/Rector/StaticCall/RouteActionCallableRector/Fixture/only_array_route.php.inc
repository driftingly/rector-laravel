<?php

namespace RectorLaravel\Tests\Rector\StaticCall\RouteActionCallableRector\Fixture;

use Illuminate\Support\Facades\Route;

Route::get('/users', ['uses' => 'SomeController@index']);
Route::get('/users', ['uses' => 'SomeController@index']);

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\StaticCall\RouteActionCallableRector\Fixture;

use Illuminate\Support\Facades\Route;
use RectorLaravel\Tests\Rector\StaticCall\RouteActionCallableRector\Source\SomeController;

Route::get('/users', [SomeController::class, 'index']);
Route::get('/users', [SomeController::class, 'index']);

?>
