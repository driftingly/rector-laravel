<?php

namespace RectorLaravel\Tests\Rector\MethodCall\AssertStatusToAssertMethodRector\Fixture;

use Illuminate\Testing\TestResponse;

class FixtureKeepsChainFormatting
{
    public function testRedirect(TestResponse $response)
    {
        $response
            ->assertStatus(301)
            ->assertSee('foo');
    }
}
?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\AssertStatusToAssertMethodRector\Fixture;

use Illuminate\Testing\TestResponse;

class FixtureKeepsChainFormatting
{
    public function testRedirect(TestResponse $response)
    {
        $response
            ->assertMovedPermanently()
            ->assertSee('foo');
    }
}
?>
