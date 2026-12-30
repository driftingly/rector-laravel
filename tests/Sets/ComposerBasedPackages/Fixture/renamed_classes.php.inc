<?php

namespace RectorLaravel\Tests\Sets\ComposerBasedPackages\Fixture;

class RenamedClasses
{
    public array $classes = [
        \Barryvdh\DomPDF\Facade::class,
        \Laravel\Passport\Http\Middleware\CheckScopes::class,
        \Spatie\Permission\Middlewares\RoleMiddleware::class,
        \Spatie\Activitylog\Traits\LogsActivity::class,
    ];

    public function options(\Spatie\Activitylog\LogOptions $logOptions)
    {
        return $logOptions->dontSubmitEmptyLogs();
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Sets\ComposerBasedPackages\Fixture;

class RenamedClasses
{
    public array $classes = [
        \Barryvdh\DomPDF\Facade\Pdf::class,
        \Laravel\Passport\Http\Middleware\CheckToken::class,
        \Spatie\Permission\Middleware\RoleMiddleware::class,
        \Spatie\Activitylog\Models\Concerns\LogsActivity::class,
    ];

    public function options(\Spatie\Activitylog\Support\LogOptions $logOptions)
    {
        return $logOptions->dontLogEmptyChanges();
    }
}

?>
