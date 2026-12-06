<?php

namespace Illuminate\Queue\Events;

if (class_exists('Illuminate\Queue\Events\QueueBusy')) {
    return;
}

class QueueBusy
{
    /**
     * @param  string  $connection
     * @param  string  $queue
     * @param  int  $size
     */
    public function __construct(
        public $connection,
        public $queue,
        public $size,
    ) {}
}
