<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireTestEmittedToDispatchedRector\Fixture;

use Livewire\Features\SupportTesting\Testable;
use Livewire\Livewire;

class EmittedUpTest
{
    public function test(Testable $testable)
    {
        $testable->assertEmittedUp('post-created');
    }
}
