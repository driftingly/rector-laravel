<?php

declare(strict_types=1);

namespace Illuminate\Database\Eloquent;

use Illuminate\Support\Collection as BaseCollection;

if (class_exists('Illuminate\Database\Eloquent\Collection')) {
    return;
}

/**
 * Declares fresh() but no refresh(), unlike Model.
 *
 * @template TKey of array-key
 * @template TModel of Model
 *
 * @extends BaseCollection<TKey, TModel>
 */
class Collection extends BaseCollection
{
    /**
     * @param  array<int, string>|string  $with
     * @return static
     */
    public function fresh($with = [])
    {
        return $this;
    }
}
