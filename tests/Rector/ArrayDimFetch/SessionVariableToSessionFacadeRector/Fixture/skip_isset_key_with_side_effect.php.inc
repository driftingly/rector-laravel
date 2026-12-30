<?php

namespace RectorLaravel\Tests\Rector\ArrayDimFetch\SessionVariableToSessionFacadeRector\Fixture;

isset($_SESSION['user_id'], $_SESSION[$user->resolveKey()]);
isset($_SESSION['user_id'], $_SESSION['x' . next_key()]);

?>
