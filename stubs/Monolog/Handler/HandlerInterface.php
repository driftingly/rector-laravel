<?php

declare(strict_types=1);

namespace Monolog\Handler;

if (interface_exists('Monolog\Handler\HandlerInterface')) {
    return;
}

interface HandlerInterface {}
