<?php

namespace RectorLaravel\Tests\Rector\MethodCall\AssertSeeToAssertSeeHtmlRector\Fixture;

use Illuminate\Testing\TestResponse;

class FixtureKeepsChainFormatting
{
    public function testSeeHtml(TestResponse $response)
    {
        $response
            ->assertSee('<li>foo</li>', false)
            ->assertSee('bar');

        $response
            ->assertDontSee(
                '<li>baz</li>',
                false
            );
    }
}
?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\AssertSeeToAssertSeeHtmlRector\Fixture;

use Illuminate\Testing\TestResponse;

class FixtureKeepsChainFormatting
{
    public function testSeeHtml(TestResponse $response)
    {
        $response
            ->assertSeeHtml('<li>foo</li>')
            ->assertSee('bar');

        $response
            ->assertDontSeeHtml(
                '<li>baz</li>'
            );
    }
}
?>
