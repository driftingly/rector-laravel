<?php

namespace RectorLaravel\Tests\Rector\Expr\ModelComparisonToIsMethodRector\Source;

use Illuminate\Database\Eloquent\Model;

class Player extends Model
{
    public function nationalTeam()
    {
        return $this->belongsTo(NationalTeam::class);
    }

    public function country()
    {
        return $this->belongsTo(Country::class);
    }

    public function club()
    {
        return $this->belongsTo(Team::class, 'club_id', 'uuid');
    }
}
