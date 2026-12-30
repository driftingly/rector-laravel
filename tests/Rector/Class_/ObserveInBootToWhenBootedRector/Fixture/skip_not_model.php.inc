<?php

namespace RectorLaravel\Tests\Rector\Class_\ObserveInBootToWhenBootedRector\Fixture;

class SkipNotModel
{
    protected static function boot()
    {
        static::observe(TicketObserver::class);
    }
}

?>
