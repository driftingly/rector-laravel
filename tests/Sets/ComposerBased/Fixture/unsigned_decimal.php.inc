<?php

namespace RectorLaravel\Tests\Sets\ComposerBased\Fixture;

use Illuminate\Database\Schema\Blueprint;

function addAmount(Blueprint $table)
{
    $table->unsignedDecimal('amount', 8, 2);
}

?>
-----
<?php

namespace RectorLaravel\Tests\Sets\ComposerBased\Fixture;

use Illuminate\Database\Schema\Blueprint;

function addAmount(Blueprint $table)
{
    $table->decimal('amount', 8, 2)->unsigned();
}

?>
