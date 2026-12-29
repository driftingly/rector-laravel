<?php

declare(strict_types=1);

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector;

use Iterator;
use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\Attributes\Test;
use Rector\Composer\InstalledPackageResolver;
use Rector\Testing\PHPUnit\AbstractRectorTestCase;
use Rector\VersionBonding\ComposerPackageConstraintFilter;
use RectorLaravel\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector;

final class AvoidNegatedQueryExistsOrDoesntExistRectorTest extends AbstractRectorTestCase
{
    public static function provideData(): Iterator
    {
        return self::yieldFilesFromDirectory(__DIR__ . '/Fixture');
    }

    public static function provideLaravelVersions(): Iterator
    {
        yield ['5.5.0', false];
        yield ['5.6.0', true];
        yield ['13.0.0', true];
    }

    /**
     * @test
     */
    #[DataProvider('provideData')]
    public function test(string $filePath): void
    {
        $this->doTestFile($filePath);
    }

    #[Test]
    #[DataProvider('provideLaravelVersions')]
    public function laravel_version(string $laravelVersion, bool $isSupported): void
    {
        $composerJsonFilePath = (string) tempnam(sys_get_temp_dir(), 'composer_json');
        file_put_contents($composerJsonFilePath, json_encode(['require' => ['laravel/framework' => $laravelVersion]]));

        $composerPackageConstraintFilter = new ComposerPackageConstraintFilter(
            new InstalledPackageResolver(composerJsonFilePath: $composerJsonFilePath)
        );
        $rectors = $composerPackageConstraintFilter->filter([$this->make(AvoidNegatedQueryExistsOrDoesntExistRector::class)]);
        unlink($composerJsonFilePath);

        self::assertCount($isSupported ? 1 : 0, $rectors);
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
