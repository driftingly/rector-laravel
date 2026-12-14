<?php

namespace Illuminate\Database\Eloquent;

use Illuminate\Database\Query\Builder as QueryBuilder;

if (class_exists('Illuminate\Database\Eloquent\Builder')) {
    return;
}

/**
 * @template TModel of \Illuminate\Database\Eloquent\Model
 *
 * @mixin QueryBuilder
 */
class Builder extends QueryBuilder implements \Illuminate\Contracts\Database\Eloquent\Builder
{
    /**
     * The model being queried.
     *
     * @var TModel
     */
    protected $model;

    /**
     * @return $this
     */
    public function where($column, $operator = null, $value = null, $boolean = 'and')
    {
        return $this;
    }

    public function publicMethodBelongsToEloquentQueryBuilder(): void {}

    public function excludablePublicMethodBelongsToEloquentQueryBuilder(): void {}

    /**
     * @return $this
     */
    public function where($column, $operator = null, $value = null, $boolean = 'and'): static
    {
        return $this;
    }

    /**
     * @return $this
     */
    public function whereNot($column, $operator = null, $value = null, $boolean = 'and'): static
    {
        return $this;
    }

    /**
     * @return $this
     */
    public function whereIn($column, $values, $boolean = 'and', $not = false): static
    {
        return $this;
    }

    /**
     * @return $this
     */
    public function whereNotIn($column, $values, $boolean = 'and'): static
    {
        return $this;
    }

    public function toBase(): QueryBuilder
    {
        return new QueryBuilder;
    }
}
