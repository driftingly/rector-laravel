<?php

namespace RectorLaravel\Tests\Rector\PropertyFetch\LimitDecayMinutesPropertyToSecondsRector\Fixture;

use Illuminate\Cache\RateLimiting\Limit;

class SkipOtherWrites
{
    public function run(Limit $limit)
    {
        $limit->decayMinutes += 5;
        $limit->decayMinutes++;
        $reference = &$limit->decayMinutes;
        unset($limit->decayMinutes);

        return isset($limit->decayMinutes);
    }
}
