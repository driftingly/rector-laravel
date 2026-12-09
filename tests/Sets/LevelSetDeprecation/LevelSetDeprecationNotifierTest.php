<?php

declare(strict_types=1);

namespace RectorLaravel\Tests\Sets\LevelSetDeprecation;

use PHPUnit\Framework\Assert;
use PHPUnit\Framework\Attributes\Test;
use PHPUnit\Framework\TestCase;

final class LevelSetDeprecationNotifierTest extends TestCase
{
    #[Test]
    public function it_warns_once_when_level_sets_are_loaded(): void
    {
        $stderr = $this->runPhpAndReadStderr(sprintf(
            'require %s; require %s; require %s;',
            var_export(__DIR__ . '/../../../vendor/autoload.php', true),
            var_export(__DIR__ . '/../../../config/sets/level/up-to-laravel-130.php', true),
            var_export(__DIR__ . '/../../../config/sets/level/up-to-laravel-120.php', true),
        ));

        Assert::assertSame(1, substr_count($stderr, 'is deprecated'));
        Assert::assertStringContainsString('"up-to-laravel-130.php"', $stderr);
        Assert::assertStringContainsString('->withComposerBased(laravel: true)', $stderr);
    }

    #[Test]
    public function it_does_not_warn_for_version_sets(): void
    {
        $stderr = $this->runPhpAndReadStderr(sprintf(
            'require %s; require %s;',
            var_export(__DIR__ . '/../../../vendor/autoload.php', true),
            var_export(__DIR__ . '/../../../config/sets/laravel130.php', true),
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
