<?php

namespace RectorLaravel\Tests\Rector\PropertyFetch\LimitDecayMinutesPropertyToSecondsRector\Fixture;

class OtherLimit
{
    public $decayMinutes;
}

class SkipUnrelatedClass
{
    public function run(OtherLimit $limit)
    {
        $limit->decayMinutes = 5;

        return $limit->decayMinutes;
    }
}
