<?php

namespace RectorLaravel\Tests\Rector\StaticCall\CarbonToDateFacadeRector\Fixture;

use Carbon\Carbon;

class WithFullyQualifiedNames
{
    public function run()
    {
        $now = \Carbon\Carbon::now();
        $today = \Illuminate\Support\Carbon::today();
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\StaticCall\CarbonToDateFacadeRector\Fixture;

use Carbon\Carbon;
use Illuminate\Support\Facades\Date;

class WithFullyQualifiedNames
{
    public function run()
    {
        $now = Date::now();
        $today = Date::today();
    }
}

?>
