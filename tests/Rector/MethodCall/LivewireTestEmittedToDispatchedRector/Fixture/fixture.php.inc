<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireTestEmittedToDispatchedRector\Fixture;

use Livewire\Features\SupportTesting\Testable;
use Livewire\Livewire;

class CreatePostTest
{
    public function test(Testable $testable)
    {
        Livewire::test('create-post')
            ->call('save')
            ->assertSee('Saved')
            ->assertEmitted('post-created')
            ->assertEmittedTo('dashboard', 'post-created')
            ->assertNotEmitted('post-deleted');

        $testable->emit('post-created', 1);
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireTestEmittedToDispatchedRector\Fixture;

use Livewire\Features\SupportTesting\Testable;
use Livewire\Livewire;

class CreatePostTest
{
    public function test(Testable $testable)
    {
        Livewire::test('create-post')
            ->call('save')
            ->assertSee('Saved')
            ->assertDispatched('post-created')
            ->assertDispatchedTo('dashboard', 'post-created')
            ->assertNotDispatched('post-deleted');

        $testable->dispatch('post-created', 1);
    }
}

?>
