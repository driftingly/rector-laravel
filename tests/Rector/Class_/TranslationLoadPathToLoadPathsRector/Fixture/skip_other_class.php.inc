<?php

namespace RectorLaravel\Tests\Rector\Class_\TranslationLoadPathToLoadPathsRector\Fixture;

class SkipOtherClass
{
    public function load()
    {
        return $this->loadPath('lang');
    }
}

?>
