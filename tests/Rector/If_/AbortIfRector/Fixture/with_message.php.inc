<?php

namespace RectorLaravel\Tests\Rector\If_\AbortIfRector\Fixture;

class WithMessage
{
    private const MESSAGE = 'Denied';

    public function handle($condition, $name)
    {
        if ($condition) {
            abort(403, 'Denied for ' . $name);
        }
        if ($condition) {
            abort(403, self::MESSAGE, ['X-Reason' => $name]);
        }
        if (! $condition) {
            abort(403, __('errors.denied', ['name' => $name]));
        }
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\If_\AbortIfRector\Fixture;

class WithMessage
{
    private const MESSAGE = 'Denied';

    public function handle($condition, $name)
    {
        abort_if($condition, 403, 'Denied for ' . $name);
        abort_if($condition, 403, self::MESSAGE, ['X-Reason' => $name]);
        abort_unless($condition, 403, __('errors.denied', ['name' => $name]));
    }
}

?>
