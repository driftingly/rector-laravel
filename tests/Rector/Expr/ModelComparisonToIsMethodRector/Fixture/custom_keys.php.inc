<?php

namespace RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Fixture;

use RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Source\Country;
use RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Source\NationalTeam;
use RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Source\Player;
use RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Source\Team;

class CustomKeys
{
    public function run(Player $player, NationalTeam $nationalTeam, Country $country, Team $team)
    {
        $player->national_team_id === $nationalTeam->id;
        $player->country_code === $country->code;
        $player->club_id === $team->uuid;
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Fixture;

use RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Source\Country;
use RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Source\NationalTeam;
use RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Source\Player;
use RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Source\Team;

class CustomKeys
{
    public function run(Player $player, NationalTeam $nationalTeam, Country $country, Team $team)
    {
        $player->nationalTeam()->is($nationalTeam);
        $player->country()->is($country);
        $player->club()->is($team);
    }
}

?>
