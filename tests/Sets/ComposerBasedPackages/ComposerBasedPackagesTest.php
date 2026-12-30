<?php

declare(strict_types=1);

namespace RectorLaravel\Tests\Sets\ComposerBasedPackages;

use Iterator;
use PHPUnit\Framework\Attributes\DataProvider;
use Rector\Testing\PHPUnit\AbstractRectorTestCase;

/**
 * The "composer.json" next to this test requires the packages that have their own upgrade rules in the Laravel set
 */
final class ComposerBasedPackagesTest extends AbstractRectorTestCase
{
    public static function provideData(): Iterator
    {
        return self::yieldFilesFromDirectory(__DIR__ . '/Fixture');
    }

    /**
     * @test
     */
    #[DataProvider('provideData')]
    public function test(string $filePath): void
    {
        $this->doTestFile($filePath);
    }

    public function provideConfigFilePath(): string
    {
        return __DIR__ . '/config/configured_rule.php';
    }

    protected function provideComposerJsonFilePath(): string
    {
        return __DIR__ . '/composer.json';
    }
}
