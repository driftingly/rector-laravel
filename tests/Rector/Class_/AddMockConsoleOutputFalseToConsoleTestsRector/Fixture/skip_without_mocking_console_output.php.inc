<?php

namespace RectorLaravel\Tests\Rector\Class_\AddMockConsoleOutputFalseToConsoleTestsRector\Fixture;

use Illuminate\Support\Facades\Artisan;
use Illuminate\Foundation\Testing\TestCase;

final class SkipWithoutMockingConsoleOutput extends TestCase
{
    public function test(): void
    {
        $this->withoutMockingConsoleOutput()->artisan('report:activity', ['--period' => '1']);

        $this->assertStringContainsString('summary:', Artisan::output());
    }
}
