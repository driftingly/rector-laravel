<?php

declare(strict_types=1);

namespace Illuminate\Pagination;

use Illuminate\Contracts\Pagination\LengthAwarePaginator as LengthAwarePaginatorContract;

if (class_exists('Illuminate\Pagination\LengthAwarePaginator')) {
    return;
}

class LengthAwarePaginator extends AbstractPaginator implements LengthAwarePaginatorContract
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
