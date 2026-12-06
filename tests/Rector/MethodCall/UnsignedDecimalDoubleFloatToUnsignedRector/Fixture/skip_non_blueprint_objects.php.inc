<?php

namespace RectorLaravel\Tests\Rector\MethodCall\UnsignedDecimalDoubleFloatToUnsignedRector\Fixture;

/** @var \stdClass $table */
$table->unsignedDecimal('amount', 8, 2);
$table->unsignedDouble('amount');
$table->unsignedFloat('amount', 8, 2)->nullable();

?>
