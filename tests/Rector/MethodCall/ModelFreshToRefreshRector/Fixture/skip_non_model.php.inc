<?php

namespace RectorLaravel\Tests\Rector\MethodCall\ModelFreshToRefreshRector\Fixture;

use PHPUnit\Framework\TestCase;

class SomeCache
{
    public function fresh(): ?object
    {
        return null;
    }
}

class SkipNonModelTest extends TestCase
{
    public function test(SomeCache $cache)
    {
        $this->assertSame('done', $cache->fresh()->status);
    }
}
