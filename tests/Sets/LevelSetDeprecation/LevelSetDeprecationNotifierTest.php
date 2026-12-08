<?php

declare(strict_types=1);

namespace RectorLaravel\Tests\Sets\LevelSetDeprecation;

use PHPUnit\Framework\Assert;
use PHPUnit\Framework\TestCase;
use RectorLaravel\Set\LaravelLevelSetList;
use RectorLaravel\Set\LaravelSetList;

final class LevelSetDeprecationNotifierTest extends TestCase
{
    /**
     * @test
     */
    public function it_warns_once_when_level_sets_are_loaded(): void
    {
        $stderr = $this->runPhpAndReadStderr(sprintf(
            'require %s; require %s; require %s;',
            var_export(__DIR__ . '/../../../vendor/autoload.php', true),
            var_export(LaravelLevelSetList::UP_TO_LARAVEL_130, true),
            var_export(LaravelLevelSetList::UP_TO_LARAVEL_120, true),
        ));

        Assert::assertSame(1, substr_count($stderr, 'is deprecated'));
        Assert::assertStringContainsString('"up-to-laravel-130.php"', $stderr);
        Assert::assertStringContainsString('->withComposerBased(laravel: true)', $stderr);
    }

    /**
     * @test
     */
    public function it_does_not_warn_for_version_sets(): void
    {
        $stderr = $this->runPhpAndReadStderr(sprintf(
            'require %s; require %s;',
            var_export(__DIR__ . '/../../../vendor/autoload.php', true),
            var_export(LaravelSetList::LARAVEL_130, true),
        ));

        Assert::assertSame('', $stderr);
    }

    private function runPhpAndReadStderr(string $code): string
    {
        $process = proc_open(
            [PHP_BINARY, '-r', $code],
            [1 => ['pipe', 'w'], 2 => ['pipe', 'w']],
            $pipes
        );

        Assert::assertIsResource($process);

        stream_get_contents($pipes[1]);
        $stderr = (string) stream_get_contents($pipes[2]);
        proc_close($process);

        return $stderr;
    }
}
