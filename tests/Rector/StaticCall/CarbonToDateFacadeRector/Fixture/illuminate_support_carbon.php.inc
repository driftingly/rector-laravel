<?php

namespace RectorLaravel\Tests\Rector\StaticCall\CarbonToDateFacadeRector\Fixture;

use Illuminate\Support\Carbon;

class IlluminateSupportCarbon
{
    public function run()
    {
        $now = Carbon::now();
        $today = Carbon::today();
        $parsed = Carbon::parse('2024-01-01');
        $created = Carbon::createFromFormat('Y-m-d', '2024-01-01');
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\StaticCall\CarbonToDateFacadeRector\Fixture;

use Illuminate\Support\Carbon;
use Illuminate\Support\Facades\Date;

class IlluminateSupportCarbon
{
    public function run()
    {
        $now = Date::now();
        $today = Date::today();
        $parsed = Date::parse('2024-01-01');
        $created = Date::createFromFormat('Y-m-d', '2024-01-01');
    }
}

?>
