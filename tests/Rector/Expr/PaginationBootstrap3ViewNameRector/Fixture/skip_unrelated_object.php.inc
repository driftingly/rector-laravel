<?php

namespace RectorLaravel\Tests\Rector\Expr\PaginationBootstrap3ViewNameRector\Fixture;

class SkipUnrelatedObject
{
    public function run(\stdClass $object)
    {
        $object->links('pagination::default');
        $object->render('pagination::simple-default');
        \DateTime::defaultView('pagination::default');
    }
}

?>
