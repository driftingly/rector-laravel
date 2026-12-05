<?php

declare(strict_types=1);

namespace RectorLaravel\Rector\Class_;

use PhpParser\Node;
use PhpParser\Node\Stmt\Class_;
use PhpParser\Node\Stmt\TraitUse;
use PHPStan\PhpDocParser\Ast\PhpDoc\PhpDocTagNode;
use PHPStan\PhpDocParser\Ast\PhpDoc\UsesTagValueNode;
use PHPStan\PhpDocParser\Ast\Type\GenericTypeNode;
use PHPStan\Type\ObjectType;
use Rector\BetterPhpDocParser\PhpDocInfo\PhpDocInfoFactory;
use Rector\BetterPhpDocParser\ValueObject\Type\FullyQualifiedIdentifierTypeNode;
use Rector\Comments\NodeDocBlock\DocBlockUpdater;
use Rector\Contract\Rector\ConfigurableRectorInterface;
use Rector\RuleDoc\CodeSample\ConfiguredCodeSample;
use Rector\RuleDoc\RuleDefinition;
use RectorLaravel\AbstractRector;
use RectorLaravel\NodeAnalyzer\ModelFactoryResolver;
use RectorLaravel\Tests\Rector\Class_\AddUseAnnotationToHasFactoryTraitRector\AddUseAnnotationToHasFactoryTraitRectorTest;
use Webmozart\Assert\Assert;

/**
 * @see AddUseAnnotationToHasFactoryTraitRectorTest
 */
final class AddUseAnnotationToHasFactoryTraitRector extends AbstractRector implements ConfigurableRectorInterface
{
    public const string FACTORY_NAMESPACES = 'factoryNamespaces';

    private const string USE_TAG_NAME = '@use';

    private const string HAS_FACTORY_TRAIT = 'Illuminate\Database\Eloquent\Factories\HasFactory';

    /**
     * @var string[]
     */
    private array $factoryNamespaces = ['Database\\Factories'];

    public function __construct(
        private readonly DocBlockUpdater $docBlockUpdater,
        private readonly PhpDocInfoFactory $phpDocInfoFactory,
        private readonly ModelFactoryResolver $modelFactoryResolver,
    ) {}

    public function getRuleDefinition(): RuleDefinition
    {
        return new RuleDefinition(
            'Adds @use annotation to HasFactory trait usage to provide better IDE support.',
            [new ConfiguredCodeSample(
                <<<'CODE_SAMPLE'
use Illuminate\Database\Eloquent\Model;
use Illuminate\Database\Eloquent\Factories\HasFactory;

class User extends Model
{
    use HasFactory;
}
CODE_SAMPLE,
                <<<'CODE_SAMPLE'
use Illuminate\Database\Eloquent\Model;
use Illuminate\Database\Eloquent\Factories\HasFactory;

class User extends Model
{
    /** @use \Illuminate\Database\Eloquent\Factories\HasFactory<\Database\Factories\UserFactory> */
    use HasFactory;
}
CODE_SAMPLE,
                [self::FACTORY_NAMESPACES => ['Database\\Factories']]
            )]
        );
    }

    public function configure(array $configuration): void
    {
        if ($configuration === []) {
            $this->factoryNamespaces = ['Database\\Factories'];

            return;
        }

        Assert::keyExists($configuration, self::FACTORY_NAMESPACES);
        Assert::isArray($configuration[self::FACTORY_NAMESPACES]);
        Assert::allString($configuration[self::FACTORY_NAMESPACES]);
        $this->factoryNamespaces = $configuration[self::FACTORY_NAMESPACES];
    }

    /**
     * @return array<class-string<Node>>
     */
    public function getNodeTypes(): array
    {
        return [Class_::class];
    }

    /**
     * @param  Class_  $node
     */
    public function refactor(Node $node): ?Node
    {
        if (! $this->isObjectType($node, new ObjectType('Illuminate\Database\Eloquent\Model'))) {
            return null;
        }

        $hasChanged = false;

        foreach ($node->stmts as $stmt) {
            if (! $stmt instanceof TraitUse) {
                continue;
            }

            if (! $this->hasHasFactoryTrait($stmt)) {
                continue;
            }

            if ($this->addUsePhpDocTag($stmt, $node)) {
                $hasChanged = true;
            }
        }

        if ($hasChanged) {
            return $node;
        }

        return null;
    }

    private function hasHasFactoryTrait(TraitUse $traitUse): bool
    {
        foreach ($traitUse->traits as $trait) {
            $traitName = $this->getName($trait);
            if ($traitName === self::HAS_FACTORY_TRAIT) {
                return true;
            }
        }

        return false;
    }

    private function addUsePhpDocTag(TraitUse $traitUse, Class_ $class): bool
    {
        $phpDocInfo = $this->phpDocInfoFactory->createFromNodeOrEmpty($traitUse);

        if ($phpDocInfo->hasByName(self::USE_TAG_NAME)) {
            return false;
        }

        $factoryClassName = $this->modelFactoryResolver->resolveFactoryClassName($class, $this->factoryNamespaces);
        if ($factoryClassName === null) {
            return false;
        }

        $phpDocTagNode = new PhpDocTagNode(
            self::USE_TAG_NAME,
            new UsesTagValueNode(
                new GenericTypeNode(
                    new FullyQualifiedIdentifierTypeNode(self::HAS_FACTORY_TRAIT),
                    [new FullyQualifiedIdentifierTypeNode($factoryClassName)]
                ),
                ''
            )
        );

        $phpDocInfo->addPhpDocTagNode($phpDocTagNode);

        $this->docBlockUpdater->updateRefactoredNodeWithPhpDocInfo($traitUse);

        return true;
    }
}
