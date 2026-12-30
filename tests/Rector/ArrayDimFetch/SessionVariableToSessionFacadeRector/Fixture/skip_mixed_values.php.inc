<?php

namespace RectorLaravel\Tests\Rector\ArrayDimFetch\SessionVariableToSessionFacadeRector\Fixture;

isset($_SESSION['user_id'], $_SESSION['company']['id']);
unset($_SESSION['user_id'], $user);

?>
