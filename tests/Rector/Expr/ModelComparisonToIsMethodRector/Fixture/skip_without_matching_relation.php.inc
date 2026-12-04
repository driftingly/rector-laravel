<?php

namespace RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Fixture;

use RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Source\Country;
use RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Source\Player;
use RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Source\Post;
use RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Source\Team;
use RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Source\User;

class SkipWithoutMatchingRelation
{
    public function run(Team $team, Post $post, User $user, Player $player, Country $country)
    {
        // no externalTeam() relation
        $player->external_team_id === $team->id;

        // owner() uses "creator_id", there is no creator() relation
        $team->creator_id === $user->id;

        // not a belongsTo relation
        $post->editor_id === $user->id;

        // related model is User, not Post
        $team->user_id === $post->id;

        // Country primary key is "code"
        $player->country_id === $country->id;
    }
}

?>
