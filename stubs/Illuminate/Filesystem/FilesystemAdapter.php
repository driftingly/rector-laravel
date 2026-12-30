<?php

declare(strict_types=1);

namespace Illuminate\Filesystem;

if (class_exists('Illuminate\Filesystem\FilesystemAdapter')) {
    return;
}

class FilesystemAdapter {}
