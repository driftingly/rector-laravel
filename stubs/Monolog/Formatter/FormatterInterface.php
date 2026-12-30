<?php

declare(strict_types=1);

namespace Monolog\Formatter;

if (interface_exists('Monolog\Formatter\FormatterInterface')) {
    return;
}

interface FormatterInterface {}
