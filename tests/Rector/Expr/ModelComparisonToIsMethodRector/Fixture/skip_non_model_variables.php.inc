<?php

namespace RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Fixture;

use RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Source\Team;
use RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Source\User;

class SkipNonModelVariables
{
    public function run($team, $user, Team $typedTeam, User $typedUser, \stdClass $object)
    {
        // unknown types
        $team->user_id === $user->id;

        // not a model
        $object->user_id === $typedUser->id;

        // not a property comparison
        $typedTeam->user_id === 5;
        $typedTeam->user_id === $typedUser->email;
        $typedTeam->user_id = $typedUser->id;
    }
}

?>
