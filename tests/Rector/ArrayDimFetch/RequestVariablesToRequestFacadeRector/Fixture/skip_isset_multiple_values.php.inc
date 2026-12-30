<?php

namespace RectorLaravel\Tests\Rector\ArrayDimFetch\RequestVariablesToRequestFacadeRector\Fixture;

isset($_POST['id'], $row['id']);
isset($_POST['id'], $_POST['address']['city']);
isset($_POST['id'], $_POST[$key]);

?>
