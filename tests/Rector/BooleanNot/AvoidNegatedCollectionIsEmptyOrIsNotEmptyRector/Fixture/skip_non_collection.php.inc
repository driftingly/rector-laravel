<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedCollectionIsEmptyOrIsNotEmptyRector\Fixture;

class Box
{
    public function isEmpty(): bool
    {
        return true;
    }
}

! (new Box())->isEmpty();

?>
