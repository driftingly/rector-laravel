<?php

declare(strict_types=1);

namespace Illuminate\Support\Facades;

use Illuminate\Contracts\Database\Query\Expression;

if (class_exists('\Illuminate\Support\Facades\DB')) {
    return;
}

require_once __DIR__ . '/Facade.php';

/**
 * @method static \Illuminate\Database\Connection connection(string|null $name = null)
 * @method static Expression raw(mixed $value)
 * @method static \Illuminate\Database\Query\Builder table(string $table, string|null $as = null)
 */
class DB extends Facade
{
    /**
     * Get the registered name of the component.
     *
     * @return string
     */
    protected static function getFacadeAccessor()
    {
        return 'db';
    }
}
