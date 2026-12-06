<?php

namespace Illuminate\Queue\Events;

use Illuminate\Contracts\Queue\Job;

if (class_exists('Illuminate\Queue\Events\JobAttempted')) {
    return;
}

class JobAttempted
{
    /**
     * @param  string  $connectionName
     * @param  Job  $job
     * @param  bool  $exceptionOccurred
     */
    public function __construct(
        public $connectionName,
        public $job,
        public $exceptionOccurred = false,
    ) {}
}
