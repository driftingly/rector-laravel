<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireTestBrowserEventToDispatchedRector\Fixture;

use Livewire\Features\SupportTesting\Testable;

class CreatePostTest
{
    public function test(Testable $testable)
    {
        $testable
            ->assertSee('Saved')
            ->assertDispatchedBrowserEvent('saved')
            ->assertDispatchedBrowserEvent('saved', ['postId' => 1, 'title' => 'Hello'])
            ->assertDispatchedBrowserEvent('saved', fn ($event, $data) => $data['postId'] === 1)
            ->assertNotDispatchedBrowserEvent('deleted');
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireTestBrowserEventToDispatchedRector\Fixture;

use Livewire\Features\SupportTesting\Testable;

class CreatePostTest
{
    public function test(Testable $testable)
    {
        $testable
            ->assertSee('Saved')
            ->assertDispatched('saved')
            ->assertDispatched('saved', postId: 1, title: 'Hello')
            ->assertDispatched('saved', fn ($event, $data) => $data['postId'] === 1)
            ->assertNotDispatched('deleted');
    }
}

?>
