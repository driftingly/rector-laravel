<?php

namespace RectorLaravel\Tests\Rector\StaticCall\RequestStaticValidateToInjectRector\Fixture;

use Illuminate\Http\Request;
use PHPUnit\Framework\TestCase;

final class SkipTestCase extends TestCase
{
    public function test_create(): void
    {
        $request = Request::create('/dummy-url');
        $this->assertSame('/dummy-url', $request->getPathInfo());
    }

    public function test_helper(): void
    {
        $value = request('foo');
        $all = request();
        Request::validate(['some_attribute' => 'required']);
    }
}
