<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireStreamPositionalToNamedArgsRector\Fixture;

use Livewire\Component;

class ChatBot extends Component
{
    public function ask($partial, $data)
    {
        $this->stream('answer', $partial);
        $this->stream('answer', 'Hello', true);
        $this->stream('answer', 'Hello', replace: true);
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\LivewireStreamPositionalToNamedArgsRector\Fixture;

use Livewire\Component;

class ChatBot extends Component
{
    public function ask($partial, $data)
    {
        $this->stream(to: 'answer', content: $partial);
        $this->stream(to: 'answer', content: 'Hello', replace: true);
        $this->stream(to: 'answer', content: 'Hello', replace: true);
    }
}

?>
