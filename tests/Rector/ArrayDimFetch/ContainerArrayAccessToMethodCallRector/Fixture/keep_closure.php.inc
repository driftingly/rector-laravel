<?php

namespace RectorLaravel\Tests\Rector\ArrayDimFetch\ContainerArrayAccessToMethodCallRector\Fixture;

$container = new \Illuminate\Container\Container();
$container['foo'] = function () {
    return new \stdClass();
};
$container['env'] = 'production';

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\ArrayDimFetch\ContainerArrayAccessToMethodCallRector\Fixture;

$container = new \Illuminate\Container\Container();
$container->bind('foo', function () {
    return new \stdClass();
});
$container->bind('env', fn() => 'production');

?>
