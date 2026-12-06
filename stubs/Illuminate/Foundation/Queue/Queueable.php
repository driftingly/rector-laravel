<?php

namespace Illuminate\Foundation\Queue;

use Illuminate\Foundation\Bus\Dispatchable;

if (trait_exists('Illuminate\Foundation\Queue\Queueable')) {
    return;
}

trait Queueable
{
    use Dispatchable;
}
