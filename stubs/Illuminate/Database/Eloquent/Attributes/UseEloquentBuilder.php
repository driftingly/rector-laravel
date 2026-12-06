<?php

namespace Illuminate\Database\Eloquent\Attributes;

use Attribute;
use Illuminate\Database\Eloquent\Builder;

if (class_exists('Illuminate\Database\Eloquent\Attributes\UseEloquentBuilder')) {
    return;
}

#[Attribute(Attribute::TARGET_CLASS)]
class UseEloquentBuilder
{
    /**
     * Create a new attribute instance.
     *
     * @param  class-string<Builder>  $builderClass
     */
    public function __construct(public string $builderClass) {}
}
