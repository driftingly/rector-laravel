<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireTestPayloadToSnapshotRector\Fixture;

use Livewire\Features\SupportTesting\Testable;

class CreatePostTest
{
    public function test(Testable $testable)
    {
        $testable
            ->assertSee('Saved')
            ->assertPayloadSet('title', 'Hello')
            ->assertPayloadNotSet('title', 'Bye');
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireTestPayloadToSnapshotRector\Fixture;

use Livewire\Features\SupportTesting\Testable;

class CreatePostTest
{
    public function test(Testable $testable)
    {
        $testable
            ->assertSee('Saved')
            ->assertSnapshotSet('title', 'Hello')
            ->assertSnapshotNotSet('title', 'Bye');
    }
}

?>
