<?php

namespace RectorLaravel\Tests\Rector\ArrayDimFetch\RequestVariablesToRequestFacadeRector\Fixture;

if (! isset($_POST['email'], $_POST['password'])) {

}

isset($_GET['from'], $_GET['to']);
isset($_REQUEST['from'], $_REQUEST['to']);
isset($_POST['id'], $row['id']);

?>
