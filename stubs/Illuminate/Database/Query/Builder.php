<?php

namespace Illuminate\Database\Query;

use Illuminate\Contracts\Database\Query\Expression;

if (class_exists('Illuminate\Database\Query\Builder')) {
    return;
}

class Builder implements \Illuminate\Contracts\Database\Query\Builder
{
    public function publicMethodBelongsToQueryBuilder(): void {}

    /**
     * @param  \Closure|\Illuminate\Database\Query\Builder|\Illuminate\Database\Eloquent\Builder<*>|\Illuminate\Contracts\Database\Query\Expression|string  $column
     * @return $this
     */
    public function orderBy($column, string $direction): static {}

    /**
     * @param  \Closure|\Illuminate\Database\Query\Builder|\Illuminate\Database\Eloquent\Builder<*>|\Illuminate\Contracts\Database\Query\Expression|string  $column
     * @return $this
     */
    public function orderByDesc($column): static {}

    /**
     * @param  Expression|string  $column
     * @return mixed
     */
    public function max($column) {}

    /**
     * Add a "where null" clause to the query.
     *
     * @param  string|array|Expression  $columns
     * @param  string  $boolean
     * @param  bool  $not
     * @return $this
     */
    public function whereNull($columns, $boolean = 'and', $not = false) {}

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

    /**
     * @return bool
     */
    public function exists()
    {
        return true;
    }

    /**
     * @return bool
     */
    public function doesntExist()
    {
        return ! $this->exists();
    }

    protected function protectedMethodBelongsToQueryBuilder(): void {}

    private function privateMethodBelongsToQueryBuilder(): void {}
}
