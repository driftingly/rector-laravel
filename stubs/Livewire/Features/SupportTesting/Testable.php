<?php

namespace Livewire\Features\SupportTesting;

if (class_exists('Livewire\Features\SupportTesting\Testable')) {
    return;
}

class Testable
{
    /**
     * @return $this
     */
    public function call($method, ...$params)
    {
        return $this;
    }

    public function assertSee($values, $escape = true)
    {
        return $this;
    }
}
