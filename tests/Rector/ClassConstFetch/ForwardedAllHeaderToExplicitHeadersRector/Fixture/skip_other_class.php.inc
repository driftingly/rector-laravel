<?php

namespace RectorLaravel\Tests\Rector\ClassConstFetch\ForwardedAllHeaderToExplicitHeadersRector\Fixture;

class SkipOtherClass
{
    private const HEADER_X_FORWARDED_ALL = 1;

    protected $headers = self::HEADER_X_FORWARDED_ALL;
}

?>
