<?php

namespace RectorLaravel\Tests\Rector\Class_\ObserveInBootToWhenBootedRector\Fixture;

use Illuminate\Database\Eloquent\Model;

class Ticket extends Model
{
    protected static function boot()
    {
        parent::boot();

        static::observe(TicketObserver::class);

        if (config('app.audit')) {
            self::observe(AuditObserver::class);
        }
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\ObserveInBootToWhenBootedRector\Fixture;

use Illuminate\Database\Eloquent\Model;

class Ticket extends Model
{
    protected static function boot()
    {
        parent::boot();

        static::whenBooted(fn() => static::observe(TicketObserver::class));

        if (config('app.audit')) {
            self::whenBooted(fn() => self::observe(AuditObserver::class));
        }
    }
}

?>
