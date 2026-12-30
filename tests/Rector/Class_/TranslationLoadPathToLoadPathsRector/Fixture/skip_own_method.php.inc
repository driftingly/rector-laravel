<?php

namespace RectorLaravel\Tests\Rector\Class_\TranslationLoadPathToLoadPathsRector\Fixture;

use Illuminate\Translation\FileLoader;

class SkipOwnMethod extends FileLoader
{
    public function load($locale, $group, $namespace = null)
    {
        return $this->loadPath('lang', $locale, $group);
    }

    protected function loadPath($path, $locale, $group)
    {
        return [];
    }
}

?>
