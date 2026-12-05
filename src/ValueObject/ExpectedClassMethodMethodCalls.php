<?php

declare(strict_types=1);

namespace RectorLaravel\ValueObject;

use PhpParser\Node\Expr\ClassConstFetch;
use PhpParser\Node\Expr\MethodCall;
use PhpParser\Node\Scalar\String_;

final readonly class ExpectedClassMethodMethodCalls
{
    /**
     * @param  MethodCall[]  $expectedMethodCalls
     * @param  list<String_|ClassConstFetch>  $expectedItems
     * @param  MethodCall[]  $notExpectedMethodCalls
     * @param  list<String_|ClassConstFetch>  $notExpectedItems
     */
    public function __construct(
        private array $expectedMethodCalls = [],
        private array $expectedItems = [],
        private array $notExpectedMethodCalls = [],
        private array $notExpectedItems = []
    ) {}

    public function isActionable(): bool
    {
        return $this->expectedMethodCalls !== [] || $this->notExpectedMethodCalls !== [];
    }

    /**
     * @return MethodCall[]
     */
    public function getAllMethodCalls(): array
    {
        return array_merge($this->expectedMethodCalls, $this->notExpectedMethodCalls);
    }

    /**
     * @return MethodCall[]
     */
    public function getNotExpectedMethodCalls(): array
    {
        return $this->notExpectedMethodCalls;
    }

    /**
     * @return array<int<0, max>, ClassConstFetch|String_>
     */
    public function getItemsToFake(): array
    {
        return array_unique(array_merge($this->expectedItems, $this->notExpectedItems), SORT_REGULAR);
    }

    /**
     * @return array<int<0, max>, ClassConstFetch|String_>
     */
    public function getExpectedItems(): array
    {
        return array_unique($this->expectedItems, SORT_REGULAR);
    }

    /**
     * @return array<int<0, max>, ClassConstFetch|String_>
     */
    public function getNotExpectedItems(): array
    {
        return array_unique($this->notExpectedItems, SORT_REGULAR);
    }
}
