<?php

namespace RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Fixture;

use RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Source\Post;
use RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Source\Team;
use RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Source\User;

class Fixture
{
    public function run(Team $team, Post $post, User $user)
    {
        $team->user_id === $user->id;
        $post->author_id == $user->id;
        $user->id === $team->user_id;
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Fixture;

use RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Source\Post;
use RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Source\Team;
use RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Source\User;

class Fixture
{
    public function run(Team $team, Post $post, User $user)
    {
        $team->user()->is($user);
        $post->author()->is($user);
        $team->user()->is($user);
    }
}

?>
