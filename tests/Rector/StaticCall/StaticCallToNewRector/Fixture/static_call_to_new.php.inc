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
        $empty = new Collection();

        return new Collection([1, 2, 3]);
    }
}

?>
