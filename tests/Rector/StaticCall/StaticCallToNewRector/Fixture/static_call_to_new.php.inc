<?php

namespace RectorLaravel\Tests\Rector\StaticCall\StaticCallToNewRector\Fixture;

use Illuminate\Support\Collection;

class StaticCallToNew
{
    public function run()
    {
        $empty = Collection::make();

        return \Illuminate\Support\Collection::MAKE([1, 2, 3]);
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\StaticCall\StaticCallToNewRector\Fixture;

use Illuminate\Support\Collection;

class StaticCallToNew
{
    public function run()
    {
        $empty = new \Illuminate\Support\Collection();

        return new \Illuminate\Support\Collection([1, 2, 3]);
    }
}

?>
