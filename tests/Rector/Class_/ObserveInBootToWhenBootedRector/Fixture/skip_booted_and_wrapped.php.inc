<?php

namespace RectorLaravel\Tests\Rector\Class_\ObserveInBootToWhenBootedRector\Fixture;

use Illuminate\Database\Eloquent\Model;

class SkipBootedAndWrapped extends Model
{
    protected static function boot()
    {
        parent::boot();

        static::whenBooted(fn () => static::observe(TicketObserver::class));
        OtherModel::observe(TicketObserver::class);
    }

    protected static function booted()
    {
        static::observe(TicketObserver::class);
    }
}

?>
