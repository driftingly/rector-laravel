<?php

namespace RectorLaravel\Tests\Rector\StaticCall\RouteActionCallableRector\Fixture;

use Route;

Route::get('/users', ['as' => 'users.index', 'uses' => 'SomeController@index']);

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\StaticCall\RouteActionCallableRector\Fixture;

use RectorLaravel\Tests\Rector\StaticCall\RouteActionCallableRector\Source\SomeController;
use Route;

Route::get('/users', [SomeController::class, 'index'])->name('users.index');

?>
