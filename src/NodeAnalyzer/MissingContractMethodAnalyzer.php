<?php

declare(strict_types=1);

namespace RectorLaravel\NodeAnalyzer;

use PhpParser\Node\Name;
use PhpParser\Node\Stmt\Class_;
use PhpParser\Node\Stmt\ClassMethod;
use PHPStan\Reflection\ReflectionProvider;
use PHPStan\Type\ObjectType;
use Rector\NodeTypeResolver\NodeTypeResolver;

final readonly class MissingContractMethodAnalyzer
{
    public function __construct(
        private NodeTypeResolver $nodeTypeResolver,
        private ReflectionProvider $reflectionProvider,
    ) {}

    /**
     * The class names the contract itself, but neither it, its traits nor its parents have the method
     */
    public function isMissing(Class_ $class, string $contract, string $methodName): bool
    {
        if ($class->isAbstract() || $class->getMethod($methodName) instanceof ClassMethod) {
            return false;
        }

        $isContractNamed = array_any(
            $class->implements,
            fn (Name $name): bool => $this->nodeTypeResolver->isObjectType($name, new ObjectType($contract))
        );

        if (! $isContractNamed) {
            return false;
        }

        $className = $class->namespacedName?->toString();

        if ($className === null || ! $this->reflectionProvider->hasClass($className)) {
            return false;
        }

        $classReflection = $this->reflectionProvider->getClass($className);

        // the method of the contract itself is not an implementation
        return ! $classReflection->hasNativeMethod($methodName)
            || $classReflection->getNativeMethod($methodName)->getDeclaringClass()->isInterface();
    }
}
