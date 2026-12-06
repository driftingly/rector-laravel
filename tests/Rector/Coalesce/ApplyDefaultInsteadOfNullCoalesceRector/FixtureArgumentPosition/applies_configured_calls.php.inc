<?php

namespace RectorLaravel\Tests\Rector\Coalesce\ApplyDefaultInsteadOfNullCoalesceRector\FixtureArgumentPosition;

custom_get($target, 'key') ?? false;
custom_helper('key') ?? 'value';
custom_helper('key') ?? null;
custom_helper('key') ?? throw new \Exception('Missing');

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Coalesce\ApplyDefaultInsteadOfNullCoalesceRector\FixtureArgumentPosition;

custom_get($target, 'key', false);
custom_helper('key', 'value');
custom_helper('key');
custom_helper('key') ?? throw new \Exception('Missing');

?>
