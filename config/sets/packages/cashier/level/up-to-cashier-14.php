<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use RectorLaravel\Set\Packages\Cashier\CashierLevelSetList;
use RectorLaravel\Set\Packages\Cashier\CashierSetList;

return RectorConfig::configure()
    ->withSets([CashierSetList::LARAVEL_CASHIER_140, CashierLevelSetList::UP_TO_LARAVEL_CASHIER_130]);
