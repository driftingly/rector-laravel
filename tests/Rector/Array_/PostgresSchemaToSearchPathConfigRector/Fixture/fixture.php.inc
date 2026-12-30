<?php

namespace RectorLaravel\Tests\Rector\Array_\PostgresSchemaToSearchPathConfigRector\Fixture;

return [
    'connections' => [
        'pgsql' => [
            'driver' => 'pgsql',
            'schema' => env('DB_SCHEMA', 'public'),
        ],
    ],
];

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Array_\PostgresSchemaToSearchPathConfigRector\Fixture;

return [
    'connections' => [
        'pgsql' => [
            'driver' => 'pgsql',
            'search_path' => env('DB_SCHEMA', 'public'),
        ],
    ],
];

?>
