<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LarapexChartAddDataArgumentsOrderRector\Fixture;

use ArielMejiaDev\LarapexCharts\LineChart;

class SomeChart
{
    public function build(LineChart $lineChart, array $values)
    {
        return $lineChart->addData('Sales', [40, 93, 35])
            ->addData('Returns', $values);
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LarapexChartAddDataArgumentsOrderRector\Fixture;

use ArielMejiaDev\LarapexCharts\LineChart;

class SomeChart
{
    public function build(LineChart $lineChart, array $values)
    {
        return $lineChart->addData([40, 93, 35], 'Sales')
            ->addData($values, 'Returns');
    }
}

?>
