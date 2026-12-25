<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireTestBrowserEventToDispatchedRector\Fixture;

use Livewire\Features\SupportTesting\Testable;

class SkipUnknownDataTest
{
    public function test(Testable $testable, $data)
    {
        $testable->assertDispatchedBrowserEvent('saved', $data);
        $testable->assertDispatchedBrowserEvent('saved', [1, 2]);
        $testable->assertDispatchedBrowserEvent('saved', ['post-id' => 1]);
    }
}
