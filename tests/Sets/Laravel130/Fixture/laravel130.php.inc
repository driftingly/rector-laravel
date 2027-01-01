<?php

namespace RectorLaravel\Tests\Sets\Laravel130\Fixture;

use Illuminate\Database\Eloquent\Model;

class User extends Model
{
    protected $fillable = [
        'name',
        'email',
    ];

    protected $hidden = [
        'password',
    ];

    protected $table = 'users';

    protected $primaryKey = 'user_id';

    protected $keyType = 'string';

    protected $incrementing = false;

    protected $appends = [
        'full_name',
    ];

    protected $guarded = [
        'is_admin',
    ];

    protected $touches = [
        'posts',
    ];

    protected $connection = 'sqlite';
}

final class Settings extends Model
{
    protected $guarded = [];
}

final class ProcessPodcast implements \Illuminate\Contracts\Queue\ShouldQueue
{
    public $tries = 3;
    public $timeout = 120;
    public $backoff = [10, 20, 30];
    public $queue = 'podcasts';
    public $connection = 'redis';
    public $failOnTimeout = true;
    public $maxExceptions = 3;
    public $uniqueFor = 600;
}

?>
-----
<?php

namespace RectorLaravel\Tests\Sets\Laravel130\Fixture;

use Illuminate\Database\Eloquent\Attributes\Appends;
use Illuminate\Database\Eloquent\Attributes\Connection;
use Illuminate\Database\Eloquent\Attributes\Fillable;
use Illuminate\Database\Eloquent\Attributes\Guarded;
use Illuminate\Database\Eloquent\Attributes\Hidden;
use Illuminate\Database\Eloquent\Attributes\Table;
use Illuminate\Database\Eloquent\Attributes\Touches;
use Illuminate\Database\Eloquent\Attributes\Unguarded;
use Illuminate\Database\Eloquent\Model;
use Illuminate\Queue\Attributes\Backoff;
use Illuminate\Queue\Attributes\FailOnTimeout;
use Illuminate\Queue\Attributes\MaxExceptions;
use Illuminate\Queue\Attributes\Queue;
use Illuminate\Queue\Attributes\Timeout;
use Illuminate\Queue\Attributes\Tries;
use Illuminate\Queue\Attributes\UniqueFor;

#[Appends([
    'full_name',
])]
#[Connection('sqlite')]
#[Fillable([
    'name',
    'email',
])]
#[Guarded([
    'is_admin',
])]
#[Hidden([
    'password',
])]
#[Table(name: 'users', key: 'user_id', keyType: 'string', incrementing: false)]
#[Touches([
    'posts',
])]
class User extends Model
{
}

#[Unguarded]
final class Settings extends Model
{
}

#[Backoff([10, 20, 30])]
#[FailOnTimeout(true)]
#[\Illuminate\Queue\Attributes\Connection('redis')]
#[MaxExceptions(3)]
#[Queue('podcasts')]
#[Timeout(120)]
#[Tries(3)]
#[UniqueFor(600)]
final class ProcessPodcast implements \Illuminate\Contracts\Queue\ShouldQueue
{
}

?>
