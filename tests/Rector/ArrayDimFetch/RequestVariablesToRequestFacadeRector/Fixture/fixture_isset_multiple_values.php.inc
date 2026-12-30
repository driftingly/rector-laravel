<?php

namespace RectorLaravel\Tests\Rector\ArrayDimFetch\RequestVariablesToRequestFacadeRector\Fixture;

if (! isset($_POST['email'], $_POST['password'])) {

}

isset($_GET['from'], $_GET['to'], $_GET['page']);
isset($_REQUEST['from'], $_REQUEST['to']);
$valid = $force || isset($_POST['id'], $_GET['token']);

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\ArrayDimFetch\RequestVariablesToRequestFacadeRector\Fixture;

if (! (\Illuminate\Support\Facades\Request::post('email') !== null && \Illuminate\Support\Facades\Request::post('password') !== null)) {

}

\Illuminate\Support\Facades\Request::query('from') !== null && \Illuminate\Support\Facades\Request::query('to') !== null && \Illuminate\Support\Facades\Request::query('page') !== null;
\Illuminate\Support\Facades\Request::exists('from') && \Illuminate\Support\Facades\Request::exists('to');
$valid = $force || \Illuminate\Support\Facades\Request::post('id') !== null && \Illuminate\Support\Facades\Request::query('token') !== null;

?>
