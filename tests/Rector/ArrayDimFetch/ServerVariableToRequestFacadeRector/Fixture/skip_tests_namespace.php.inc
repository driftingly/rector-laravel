<?php

namespace Tests;

trait CreatesApplication
{
    protected function useParallelRedisDatabase(): void
    {
        $token = $_SERVER['TEST_TOKEN'] ?? getenv('TEST_TOKEN');
    }
}
