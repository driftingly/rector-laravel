<?php

namespace RectorLaravel\Tests\Rector\If_\AbortIfRector\Fixture;

class SkipUnsafeArguments
{
    public function handle(?\Throwable $exception, array $errors, $response)
    {
        if ($exception) {
            abort(403, $exception->getMessage());
        }
        if ($errors !== []) {
            abort(422, 'Invalid: ' . $errors[0]);
        }
        if (! $response->ok()) {
            abort($response->status);
        }
        if ($exception) {
            abort(403, __('errors.denied', ['reason' => $exception->getMessage()]));
        }
        if ($errors !== []) {
            abort(422, current($errors));
        }
        if ($exception) {
            abort(403, Message::fromException($exception));
        }
        if ($exception) {
            abort(403, self::$messages);
        }
    }
}

?>
