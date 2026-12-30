<?php

declare(strict_types=1);

namespace Monolog\Handler;

if (class_exists('Monolog\Handler\AbstractProcessingHandler')) {
    return;
}

abstract class AbstractProcessingHandler implements HandlerInterface {}
