<?php

namespace RectorLaravel\Tests\Rector\Class_\AddMockConsoleOutputFalseToConsoleTestsRector\Fixture;

use Illuminate\Support\Facades\Artisan;
use Illuminate\Foundation\Testing\TestCase;

final class SkipPendingCommandChain extends TestCase
{
    public function test_validation_messages(): void
    {
        $this->artisan('report:activity')
            ->expectsOutput('The from date field is required.')
            ->assertFailed();
    }

    public function test_raw_output(): void
    {
        $this->artisan('report:activity', ['--period' => '1']);

        $this->assertStringContainsString('summary:', Artisan::output());
    }
}
