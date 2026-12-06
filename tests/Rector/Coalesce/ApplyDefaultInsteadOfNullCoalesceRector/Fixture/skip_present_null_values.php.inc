<?php

namespace RectorLaravel\Tests\Rector\Coalesce\ApplyDefaultInsteadOfNullCoalesceRector\Fixture;

config('mcp.authorization_server') ?? url('/');
config('cashier.secret') ?? 'sk_test_scranton';
config('app.name') ?? false;

env('APP_NAME') ?? 'Laravel';

\Illuminate\Support\Facades\Config::get('app.name') ?? 'Laravel';
\Illuminate\Support\Env::get('APP_NAME') ?? '';

?>
