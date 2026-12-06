<?php

declare(strict_types=1);

namespace Illuminate\Pagination;

if (class_exists('Illuminate\Pagination\AbstractPaginator')) {
    return;
}

abstract class AbstractPaginator
{
    /**
     * @param  string  $view
     * @return void
     */
    public static function defaultView($view) {}

    /**
     * @param  string  $view
     * @return void
     */
    public static function defaultSimpleView($view) {}
}
