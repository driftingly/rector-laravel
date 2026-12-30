<?php

declare(strict_types=1);

namespace Illuminate\Translation;

if (class_exists('Illuminate\Translation\FileLoader')) {
    return;
}

class FileLoader {}
