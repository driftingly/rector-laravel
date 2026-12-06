<?php

namespace RectorLaravel\Tests\Rector\Expr\PaginationBootstrap3ViewNameRector\Fixture;

use Illuminate\Pagination\LengthAwarePaginator;
use Illuminate\Pagination\Paginator;

class DefaultView
{
    public function run()
    {
        Paginator::defaultView('pagination::default');
        LengthAwarePaginator::defaultView('pagination::default');
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Expr\PaginationBootstrap3ViewNameRector\Fixture;

use Illuminate\Pagination\LengthAwarePaginator;
use Illuminate\Pagination\Paginator;

class DefaultView
{
    public function run()
    {
        Paginator::defaultView('pagination::bootstrap-3');
        LengthAwarePaginator::defaultView('pagination::bootstrap-3');
    }
}

?>
