<?php

declare(strict_types=1);

namespace RectorLaravel\Tests\Rector\Class_\AddAuthContractMethodsRector\Source;

trait TraitWithPasswordName
{
    public function getAuthPasswordName()
    {
        return 'secret';
    }
}
