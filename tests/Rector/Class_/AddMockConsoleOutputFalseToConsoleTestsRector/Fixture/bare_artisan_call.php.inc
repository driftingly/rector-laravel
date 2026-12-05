<?php

namespace RectorLaravel\Tests\Rector\Class_\AddMockConsoleOutputFalseToConsoleTestsRector\Fixture;

use Illuminate\Support\Facades\Artisan;
use Illuminate\Foundation\Testing\TestCase;

final class BareArtisanCall extends TestCase
{
    public function test(): void
    {
        $this->artisan('report:activity', ['--period' => '1']);

        $this->assertStringContainsString('summary:', Artisan::output());
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\AddMockConsoleOutputFalseToConsoleTestsRector\Fixture;

use Illuminate\Support\Facades\Artisan;
use Illuminate\Foundation\Testing\TestCase;

final class BareArtisanCall extends TestCase
{
    protected function setUp()%S
    {
        parent::setUp();
        $this->mockConsoleOutput = false;
    }
    public function test(): void
    {
        $this->artisan('report:activity', ['--period' => '1']);

        $this->assertStringContainsString('summary:', Artisan::output());
    }
}

?>
