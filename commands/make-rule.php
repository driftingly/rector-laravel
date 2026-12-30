#!/usr/bin/env php
<?php

use RectorLaravel\Commands\MakeRuleCommand;

require __DIR__ . '/../vendor/autoload.php';

// Parse command line arguments
$configurable = false;
$ruleName = '';

/** @var list<string> $arguments */
$arguments = $_SERVER['argv'];

// Parse options
foreach ($arguments as $i => $arg) {
    if ($i === 0) {
        continue;
    } // Skip script name

    if ($arg === '--configurable' || $arg === '-c') {
        $configurable = true;
    } elseif ($ruleName === '' && ! str_starts_with($arg, '-')) {
        // If it's not an option, and we don't have a rule name yet, it's the rule name
        $ruleName = $arg;
    }
}

$command = new MakeRuleCommand;
exit($command->execute($ruleName, $configurable));
