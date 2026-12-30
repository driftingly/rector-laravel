<?php

namespace RectorLaravel\Tests\Rector\ArrayDimFetch\SessionVariableToSessionFacadeRector\Fixture;

isset($_SESSION['user_id'], $_SESSION['company_id']);
unset($_SESSION['user_id'], $_SESSION['company_id']);

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\ArrayDimFetch\SessionVariableToSessionFacadeRector\Fixture;

\Illuminate\Support\Facades\Session::has(['user_id', 'company_id']);
\Illuminate\Support\Facades\Session::forget(['user_id', 'company_id']);

?>
