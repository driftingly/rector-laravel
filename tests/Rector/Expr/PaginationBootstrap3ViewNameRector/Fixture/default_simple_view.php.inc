<?php

namespace RectorLaravel\Tests\Rector\Expr\PaginationBootstrap3ViewNameRector\Fixture;

use Illuminate\Pagination\Paginator;

class DefaultSimpleView
{
    public function run()
    {
        Paginator::defaultSimpleView('pagination::simple-default');
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Expr\PaginationBootstrap3ViewNameRector\Fixture;

use Illuminate\Pagination\Paginator;

class DefaultSimpleView
{
    public function run()
    {
        Paginator::defaultSimpleView('pagination::simple-bootstrap-3');
    }
}

?>
