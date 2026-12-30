<?php

namespace RectorLaravel\Tests\Sets\ComposerBased\Fixture;

class Post extends \Illuminate\Database\Eloquent\Model
{
    use \Illuminate\Database\Eloquent\Concerns\HasVersion7Uuids;
}

?>
-----
<?php

namespace RectorLaravel\Tests\Sets\ComposerBased\Fixture;

class Post extends \Illuminate\Database\Eloquent\Model
{
    use \Illuminate\Database\Eloquent\Concerns\HasUuids;
}

?>
