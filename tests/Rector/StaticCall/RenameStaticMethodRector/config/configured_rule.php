<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\StaticCall\RenameStaticMethodRector;
use RectorLaravel\Tests\Rector\StaticCall\RenameStaticMethodRector\Source\NewClass;
use RectorLaravel\Tests\Rector\StaticCall\RenameStaticMethodRector\Source\OldClass;
use RectorLaravel\ValueObject\RenameStaticMethod;

return RectorConfig::configure()
    ->withSets([__DIR__ . '/../../../../../config/config.php'])
    ->withConfiguredRule(RenameStaticMethodRector::class, [
        new RenameStaticMethod(OldClass::class, 'get', NewClass::class, 'input'),
        new RenameStaticMethod(OldClass::class, 'oldMethod', OldClass::class, 'newMethod'),
    ]);
