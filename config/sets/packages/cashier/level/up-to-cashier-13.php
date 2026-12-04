<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Set\Packages\Cashier\CashierSetList;

return RectorConfig::configure()
    ->withSets([CashierSetList::LARAVEL_CASHIER_130]);
