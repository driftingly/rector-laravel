<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LarapexChartAddDataArgumentsOrderRector\Fixture;

use ArielMejiaDev\LarapexCharts\LineChart;

class SkipNewOrder
{
    public function build(LineChart $lineChart, \stdClass $other)
    {
        $other->addData('Sales', [40]);

        return $lineChart->addData([40, 93, 35], 'Sales');
    }
}

?>
