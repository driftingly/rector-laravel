<?php

namespace RectorLaravel\Tests\Rector\Expr\PaginationBootstrap3ViewNameRector\Fixture;

use Illuminate\Contracts\Pagination\CursorPaginator;
use Illuminate\Contracts\Pagination\LengthAwarePaginator;
use Illuminate\Pagination\Paginator;

class Links
{
    public function run(Paginator $paginator, LengthAwarePaginator $lengthAwarePaginator, CursorPaginator $cursorPaginator)
    {
        $paginator->links('pagination::simple-default');
        $lengthAwarePaginator->links('pagination::default', ['foo' => 'bar']);
        $lengthAwarePaginator->render(view: 'pagination::default');
        $cursorPaginator->render('pagination::simple-default');
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Expr\PaginationBootstrap3ViewNameRector\Fixture;

use Illuminate\Contracts\Pagination\CursorPaginator;
use Illuminate\Contracts\Pagination\LengthAwarePaginator;
use Illuminate\Pagination\Paginator;

class Links
{
    public function run(Paginator $paginator, LengthAwarePaginator $lengthAwarePaginator, CursorPaginator $cursorPaginator)
    {
        $paginator->links('pagination::simple-bootstrap-3');
        $lengthAwarePaginator->links('pagination::bootstrap-3', ['foo' => 'bar']);
        $lengthAwarePaginator->render(view: 'pagination::bootstrap-3');
        $cursorPaginator->render('pagination::simple-bootstrap-3');
    }
}

?>
