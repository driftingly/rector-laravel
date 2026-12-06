<?php

declare(strict_types=1);

namespace Illuminate\Pagination;

use Illuminate\Contracts\Pagination\Paginator as PaginatorContract;

if (class_exists('Illuminate\Pagination\Paginator')) {
    return;
}

class Paginator extends AbstractPaginator implements PaginatorContract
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
