<?php

declare(strict_types=1);

namespace RectorLaravel\ValueObject;

use Rector\Validation\RectorAssert;

final readonly class StaticCallToNew
{
    public function __construct(
        private string $class,
        private string $method
    ) {
        RectorAssert::className($class);
        RectorAssert::methodName($method);
    }

    public function getClass(): string
    {
        return $this->class;
    }

    public function getMethod(): string
    {
        return $this->method;
    }
}
