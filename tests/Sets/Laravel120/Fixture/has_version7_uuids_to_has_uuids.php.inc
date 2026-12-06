<?php

namespace RectorLaravel\Tests\Sets\Laravel120;

class Post extends \Illuminate\Database\Eloquent\Model
{
    use \Illuminate\Database\Eloquent\Concerns\HasVersion7Uuids;
}

?>
-----
<?php

namespace RectorLaravel\Tests\Sets\Laravel120;

class Post extends \Illuminate\Database\Eloquent\Model
{
    use \Illuminate\Database\Eloquent\Concerns\HasUuids;
}

?>
