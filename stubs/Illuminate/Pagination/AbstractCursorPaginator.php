<?php

declare(strict_types=1);

namespace Illuminate\Pagination;

if (class_exists('Illuminate\Pagination\AbstractCursorPaginator')) {
    return;
}

abstract class AbstractCursorPaginator {}
