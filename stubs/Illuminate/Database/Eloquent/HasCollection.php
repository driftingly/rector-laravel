<?php

namespace Illuminate\Database\Eloquent;

if (trait_exists('Illuminate\Database\Eloquent\HasCollection')) {
    return null;
}

trait HasCollection
{
    /**
     * @param  array<array-key, Model>  $models
     * @return Collection<array-key, Model>
     */
    public function newCollection(array $models = [])
    {
        return new Collection($models);
    }
}
