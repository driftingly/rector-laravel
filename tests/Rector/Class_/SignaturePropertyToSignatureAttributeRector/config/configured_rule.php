<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Rector\Class_\SignaturePropertyToSignatureAttributeRector;

return RectorConfig::configure()
    ->withRules([SignaturePropertyToSignatureAttributeRector::class]);
