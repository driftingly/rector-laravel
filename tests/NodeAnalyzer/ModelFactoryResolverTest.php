<?php

namespace RectorLaravel\Tests\NodeAnalyzer;

use PhpParser\Node\Stmt;
use PhpParser\Node\Stmt\Class_;
use PhpParser\Node\Stmt\Namespace_;
use PHPUnit\Framework\Assert;
use Rector\NodeTypeResolver\NodeScopeAndMetadataDecorator;
use Rector\PhpParser\Parser\RectorParser;
use Rector\Testing\PHPUnit\AbstractLazyTestCase;
use RectorLaravel\NodeAnalyzer\ModelFactoryResolver;

final class ModelFactoryResolverTest extends AbstractLazyTestCase
{
    private const string MODELS_CODE = <<<'CODE'
        <?php

        namespace App\Models;

        use Illuminate\Database\Eloquent\Model;

        class User extends Model {}

        class Invoice extends Model
        {
            protected static $factory = \Database\Factories\UserFactory::class;
        }

        class Order extends Model {}
        CODE;

    /**
     * @test
     */
    public function it_resolves_the_factory_by_convention(): void
    {
        $modelFactoryResolver = $this->make(ModelFactoryResolver::class);

        Assert::assertSame(
            '\Database\Factories\UserFactory',
            $modelFactoryResolver->resolveFactoryClassName($this->getClass(0))
        );
    }

    /**
     * @test
     */
    public function it_resolves_the_factory_from_the_factory_property(): void
    {
        $modelFactoryResolver = $this->make(ModelFactoryResolver::class);

        Assert::assertSame(
            'Database\Factories\UserFactory',
            $modelFactoryResolver->resolveFactoryClassName($this->getClass(1))
        );
    }

    /**
     * @test
     */
    public function it_returns_null_when_the_factory_does_not_exist(): void
    {
        $modelFactoryResolver = $this->make(ModelFactoryResolver::class);

        Assert::assertNull($modelFactoryResolver->resolveFactoryClassName($this->getClass(2)));
    }

    /**
     * @test
     */
    public function it_looks_up_the_factory_in_the_given_namespaces(): void
    {
        $modelFactoryResolver = $this->make(ModelFactoryResolver::class);

        Assert::assertNull(
            $modelFactoryResolver->resolveFactoryClassName($this->getClass(0), ['Some\\Other\\Factories'])
        );
    }

    private function getClass(int $position): Class_
    {
        $rectorParser = $this->make(RectorParser::class);
        $nodeScopeAndMetadataDecorator = $this->make(NodeScopeAndMetadataDecorator::class);

        $filePath = sys_get_temp_dir() . '/rector_laravel_model_factories.php';
        file_put_contents($filePath, self::MODELS_CODE);

        /** @var Namespace_[] $statements */
        $statements = $nodeScopeAndMetadataDecorator->decorateNodesFromFile($filePath, $rectorParser->parseFile($filePath));

        $classes = array_values(array_filter(
            $statements[0]->stmts,
            static fn (Stmt $stmt): bool => $stmt instanceof Class_
        ));

        return $classes[$position];
    }
}
