<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source\BuilderWithDoesntExist;
use RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source\BuilderWithExists;
use RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source\ChildOfBuilderWithExists;
use RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source\ModelWithDoesntExist;
use RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source\ModelWithExists;
use RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source\QueryBuilderWithExists;
use RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source\RelationWithExists;

class SkipOverriddenMethods
{
    public function run(BuilderWithDoesntExist $a, BuilderWithExists $b, ChildOfBuilderWithExists $c, QueryBuilderWithExists $d, RelationWithExists $e)
    {
        return [
            ! $a->exists(),
            ! $b->exists(),
            ! $c->exists(),
            ! $d->exists(),
            ! $e->exists(),
            ! ModelWithDoesntExist::exists(),
            ! ModelWithExists::doesntExist(),
        ];
    }
}

?>
