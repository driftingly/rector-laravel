<?php

namespace RectorLaravel\Tests\Rector\Class_\AddMockConsoleOutputFalseToConsoleTestsRector\Fixture;

use Illuminate\Support\Facades\Artisan;
use Illuminate\Foundation\Testing\TestCase;

final class SkipPendingCommandVariable extends TestCase
{
    public function test_pending(): void
    {
        $pendingCommand = $this->artisan('report:activity');
        $pendingCommand->assertFailed();
    }

    public function test_raw_output(): void
    {
        $this->artisan('report:activity', ['--period' => '1']);

        $this->assertStringContainsString('summary:', Artisan::output());
    }
}
