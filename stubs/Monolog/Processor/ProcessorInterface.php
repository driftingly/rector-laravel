<?php

declare(strict_types=1);

namespace Monolog\Processor;

if (interface_exists('Monolog\Processor\ProcessorInterface')) {
    return;
}

interface ProcessorInterface {}
