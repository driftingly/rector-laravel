<?php

namespace RectorLaravel\Tests\Rector\New_\RateLimitDecayMinutesToSecondsRector\Fixture;

use Illuminate\Cache\RateLimiting\Limit;

class CustomLimit extends Limit
{
}

class Subclass
{
    public function run()
    {
        new CustomLimit('key', 10, 5);
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\New_\RateLimitDecayMinutesToSecondsRector\Fixture;

use Illuminate\Cache\RateLimiting\Limit;

class CustomLimit extends Limit
{
}

class Subclass
{
    public function run()
    {
        new CustomLimit('key', 10, 5 * 60);
    }
}

?>
