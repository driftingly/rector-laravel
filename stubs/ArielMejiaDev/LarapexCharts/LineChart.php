<?php

declare(strict_types=1);

namespace ArielMejiaDev\LarapexCharts;

if (class_exists('ArielMejiaDev\LarapexCharts\LineChart')) {
    return;
}

class LineChart extends LarapexChart
{
    public function addData(array $data, ?string $name = ''): self
    {
        return $this;
    }
}
