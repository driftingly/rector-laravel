<?php

// test files may run without a booted app, and they read the live $_SERVER, not the request

beforeEach(function () {
    $this->original = [];

    foreach (['DB_READ_HOST', 'DB_WRITE_HOST'] as $key) {
        $this->original[$key] = [$_SERVER[$key] ?? null, $_ENV[$key] ?? null, getenv($key)];
    }
});
