<?php

declare(strict_types=1);

namespace Illuminate\Contracts\Pagination;

if (interface_exists('Illuminate\Contracts\Pagination\LengthAwarePaginator')) {
    return;
}

interface LengthAwarePaginator extends Paginator {}
