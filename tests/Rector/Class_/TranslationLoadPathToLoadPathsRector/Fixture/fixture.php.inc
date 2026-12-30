<?php

namespace RectorLaravel\Tests\Rector\Class_\TranslationLoadPathToLoadPathsRector\Fixture;

use Illuminate\Translation\FileLoader;

class CustomLoader extends FileLoader
{
    public function load($locale, $group, $namespace = null)
    {
        $theme = $this->loadPath(theme_path('lang'), $locale, $group);

        return array_merge($theme, $this->loadPath($this->path, $locale, $group));
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\TranslationLoadPathToLoadPathsRector\Fixture;

use Illuminate\Translation\FileLoader;

class CustomLoader extends FileLoader
{
    public function load($locale, $group, $namespace = null)
    {
        $theme = $this->loadPaths([theme_path('lang')], $locale, $group);

        return array_merge($theme, $this->loadPaths($this->paths, $locale, $group));
    }
}

?>
