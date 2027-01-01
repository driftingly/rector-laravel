<?php

namespace RectorLaravel\Tests\Rector\StaticCall\CarbonToDateFacadeRector\Fixture;

use Carbon\Carbon;

class CarbonCarbon
{
    public function run()
    {
        $now = Carbon::now();
        $today = Carbon::today();
        $yesterday = Carbon::yesterday();
        $tomorrow = Carbon::tomorrow();
        $parsed = Carbon::parse('2024-01-01');
        $created = Carbon::create(2024, 1, 1);
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\StaticCall\CarbonToDateFacadeRector\Fixture;

use Carbon\Carbon;
use Illuminate\Support\Facades\Date;

class CarbonCarbon
{
    public function run()
    {
        $now = Date::now();
        $today = Date::today();
        $yesterday = Date::yesterday();
        $tomorrow = Date::tomorrow();
        $parsed = Date::parse('2024-01-01');
        $created = Date::create(2024, 1, 1);
    }
}

?>
