<?php

namespace RectorLaravel\Tests\Rector\PropertyFetch\LimitDecayMinutesPropertyToSecondsRector\Fixture;

use Illuminate\Cache\RateLimiting\Limit;

class SomeClass
{
    public function run(Limit $limit, int $minutes)
    {
        $limit->decayMinutes = 5;
        $limit->decayMinutes = $minutes + 1;
        $limit->decayMinutes = $limit->decayMinutes * 2;

        return $limit->decayMinutes;
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\PropertyFetch\LimitDecayMinutesPropertyToSecondsRector\Fixture;

use Illuminate\Cache\RateLimiting\Limit;

class SomeClass
{
    public function run(Limit $limit, int $minutes)
    {
        $limit->decaySeconds = 5 * 60;
        $limit->decaySeconds = ($minutes + 1) * 60;
        $limit->decaySeconds = intdiv($limit->decaySeconds, 60) * 2 * 60;

        return intdiv($limit->decaySeconds, 60);
    }
}

?>
