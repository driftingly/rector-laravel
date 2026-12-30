<?php

namespace RectorLaravel\Tests\Rector\Class_\AddTouchMethodToCacheStoreRector\Fixture;

use Illuminate\Contracts\Cache\Store;

class CustomStore implements Store
{
    public function get($key)
    {
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\AddTouchMethodToCacheStoreRector\Fixture;

use Illuminate\Contracts\Cache\Store;

class CustomStore implements Store
{
    public function get($key)
    {
    }
    public function touch($key, $seconds): bool
    {
        $value = $this->get($key);
        return $value !== null && $this->put($key, $value, $seconds);
    }
}

?>
