<?php

declare(strict_types=1);

namespace Illuminate\Contracts\Pagination;

if (interface_exists('Illuminate\Contracts\Pagination\CursorPaginator')) {
    return;
}

interface CursorPaginator
{
    /**
     * @param  string|null  $view
     * @param  array<string, mixed>  $data
     * @return string
     */
    public function render($view = null, $data = []);
}
