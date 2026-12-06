<?php

namespace RectorLaravel\Tests\Rector\MethodCall\UnsignedDecimalDoubleFloatToUnsignedRector\Fixture;

/** @var \Illuminate\Database\Schema\Blueprint $table */
$table->unsignedDecimal('amount', 8, 2)->nullable();
$table->unsignedDouble('amount')->nullable()->default(0);

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\UnsignedDecimalDoubleFloatToUnsignedRector\Fixture;

/** @var \Illuminate\Database\Schema\Blueprint $table */
$table->decimal('amount', 8, 2)->unsigned()->nullable();
$table->double('amount')->unsigned()->nullable()->default(0);

?>
