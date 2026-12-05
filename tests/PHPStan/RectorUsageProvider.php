<?php

declare(strict_types=1);

namespace RectorLaravel\Tests\PHPStan;

use Override;
use ReflectionClassConstant;
use ReflectionMethod;
use ShipMonk\PHPStan\DeadCode\Provider\ReflectionBasedMemberUsageProvider;
use ShipMonk\PHPStan\DeadCode\Provider\VirtualUsageData;

/**
 * Marks members used by Rector container and end-user configs as used
 */
final class RectorUsageProvider extends ReflectionBasedMemberUsageProvider
{
    #[Override]
    protected function shouldMarkMethodAsUsed(ReflectionMethod $method): ?VirtualUsageData
    {
        if ($method->isConstructor() && str_starts_with($method->getDeclaringClass()->getName(), 'RectorLaravel\\')) {
            return VirtualUsageData::withNote('Rules and services are autowired by Rector container');
        }

        return null;
    }

    #[Override]
    protected function shouldMarkConstantAsUsed(ReflectionClassConstant $constant): ?VirtualUsageData
    {
        if (str_ends_with($constant->getDeclaringClass()->getName(), 'SetList')) {
            return VirtualUsageData::withNote('Set list is public API used in rector.php configs');
        }

        return null;
    }
}
