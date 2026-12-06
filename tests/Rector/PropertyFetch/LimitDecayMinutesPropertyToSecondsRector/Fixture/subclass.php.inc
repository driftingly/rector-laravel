<?php

namespace RectorLaravel\Tests\Rector\PropertyFetch\LimitDecayMinutesPropertyToSecondsRector\Fixture;

use Illuminate\Cache\RateLimiting\GlobalLimit;
use Illuminate\Cache\RateLimiting\Limit;

class CustomLimit extends Limit
{
    public function isLong(): bool
    {
        return $this->decayMinutes > 10;
    }
}

class Subclass
{
    public function run(GlobalLimit $limit)
    {
        $limit->decayMinutes = 5;
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\PropertyFetch\LimitDecayMinutesPropertyToSecondsRector\Fixture;

use Illuminate\Cache\RateLimiting\GlobalLimit;
use Illuminate\Cache\RateLimiting\Limit;

class CustomLimit extends Limit
{
    public function isLong(): bool
    {
        return intdiv($this->decaySeconds, 60) > 10;
    }
}

class Subclass
{
    public function run(GlobalLimit $limit)
    {
        $limit->decaySeconds = 5 * 60;
    }
}

?>
