<?php

declare(strict_types=1);

namespace RectorLaravel\NodeAnalyzer;

use PhpParser\Node\Expr\ClassConstFetch;
use PhpParser\Node\Scalar\String_;
use PhpParser\Node\Stmt\Class_;
use PhpParser\Node\Stmt\Property;
use PHPStan\Reflection\ReflectionProvider;
use Rector\NodeNameResolver\NodeNameResolver;
use RectorLaravel\Tests\NodeAnalyzer\ModelFactoryResolverTest;

/**
 * @see ModelFactoryResolverTest
 */
final readonly class ModelFactoryResolver
{
    private const string DEFAULT_FACTORY_NAMESPACE = 'Database\\Factories';

    public function __construct(
        private NodeNameResolver $nodeNameResolver,
        private ReflectionProvider $reflectionProvider,
    ) {}

    /**
     * @param  string[]  $factoryNamespaces
     */
    public function resolveFactoryClassName(Class_ $class, array $factoryNamespaces = [self::DEFAULT_FACTORY_NAMESPACE]): ?string
    {
        $factoryFromProperty = $this->getFactoryFromProperty($class);
        if ($factoryFromProperty !== null) {
            return $factoryFromProperty;
        }

        $className = $this->nodeNameResolver->getName($class);
        if ($className === null) {
            return null;
        }

        $relativeModelName = $this->resolveRelativeModelName($className);

        foreach ($factoryNamespaces as $factoryNamespace) {
            $factoryClassName = '\\' . trim($factoryNamespace, '\\') . '\\' . $relativeModelName . 'Factory';
            if ($this->reflectionProvider->hasClass($factoryClassName)) {
                return $factoryClassName;
            }
        }

        return null;
    }

    private function getFactoryFromProperty(Class_ $class): ?string
    {
        foreach ($class->stmts as $stmt) {
            if (! $stmt instanceof Property) {
                continue;
            }

            if (! $this->nodeNameResolver->isName($stmt, 'factory')) {
                continue;
            }

            if ($stmt->props[0]->default === null) {
                continue;
            }

            $defaultValue = $stmt->props[0]->default;

            if ($defaultValue instanceof ClassConstFetch) {
                $factoryClassName = $this->nodeNameResolver->getName($defaultValue->class);
                if ($factoryClassName !== null && $this->reflectionProvider->hasClass($factoryClassName)) {
                    return $factoryClassName;
                }
            }

            if ($defaultValue instanceof String_) {
                $factoryClassName = $defaultValue->value;
                if ($this->reflectionProvider->hasClass($factoryClassName)) {
                    return $factoryClassName;
                }
            }
        }

        return null;
    }

    /**
     * Mirrors Laravel's Factory::resolveFactoryName(), e.g. App\Models\Tenant\User => Tenant\User
     */
    private function resolveRelativeModelName(string $className): string
    {
        foreach (['App\\Models\\', 'App\\'] as $appNamespacePrefix) {
            if (str_starts_with($className, $appNamespacePrefix)) {
                return substr($className, strlen($appNamespacePrefix));
            }
        }

        return $this->nodeNameResolver->getShortName($className);
    }
}
