<?php

namespace RectorLaravel\Tests\Rector\MethodCall\UnsignedDecimalDoubleFloatToUnsignedRector\Fixture;

/** @var \Illuminate\Database\Schema\Blueprint $table */
$table->unsignedDecimal('amount', 8, 2);
$table->unsignedDouble('amount');
$table->unsignedFloat('amount', 8, 2);
$table->unsignedDouble(column: 'amount', total: 8, places: 2);

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\UnsignedDecimalDoubleFloatToUnsignedRector\Fixture;

/** @var \Illuminate\Database\Schema\Blueprint $table */
$table->decimal('amount', 8, 2)->unsigned();
$table->double('amount')->unsigned();
$table->float('amount')->unsigned();
$table->double(column: 'amount')->unsigned();

?>
