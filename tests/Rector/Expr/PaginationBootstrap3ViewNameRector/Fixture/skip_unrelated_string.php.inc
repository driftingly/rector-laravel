<?php

namespace RectorLaravel\Tests\Rector\Expr\PaginationBootstrap3ViewNameRector\Fixture;

use Illuminate\Pagination\Paginator;

class SkipUnrelatedString
{
    public function run(Paginator $paginator, string $view)
    {
        $name = 'pagination::default';

        $paginator->links('pagination::tailwind');
        $paginator->links($view);
        $paginator->links(null, ['view' => 'pagination::default']);
        Paginator::defaultView('pagination::bootstrap-4');
    }
}

?>
