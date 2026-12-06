<?php

declare(strict_types=1);

namespace Illuminate\Pagination;

use Illuminate\Contracts\Pagination\CursorPaginator as PaginatorContract;

if (class_exists('Illuminate\Pagination\CursorPaginator')) {
    return;
}

class CursorPaginator extends AbstractCursorPaginator implements PaginatorContract
{
    /**
     * @param  string|null  $view
     * @param  array<string, mixed>  $data
     * @return string
     */
    public function links($view = null, $data = [])
    {
        return '';
    }

    /**
     * @param  string|null  $view
     * @param  array<string, mixed>  $data
     * @return string
     */
    public function render($view = null, $data = [])
    {
        return '';
    }
}
