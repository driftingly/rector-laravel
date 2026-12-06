<?php

namespace RectorLaravel\Tests\Rector\FuncCall\DispatchNonShouldQueueToDispatchSyncRector\Fixture;

use Illuminate\Contracts\Queue\ShouldQueue;
use Illuminate\Foundation\Queue\Queueable;

class SkipNewStaticInClosureWithinShouldQueueJob implements ShouldQueue
{
    use Queueable;

    public function __construct(private readonly ?object $subject = null) {}

    private function dispatchForEach(iterable $chunks): void
    {
        array_map(function ($chunk): void {
            foreach ($chunk as $subject) {
                dispatch(new static($subject))->onQueue('low');
                dispatch(new static($subject));
                dispatch(new self($subject));
            }
        }, $chunks);

        array_map(fn ($subject) => dispatch(new static($subject)), $chunks);
    }
}

?>
