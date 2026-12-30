<?php

declare(strict_types=1);

namespace Monolog;

if (class_exists('Monolog\LogRecord')) {
    return;
}

class LogRecord {}
