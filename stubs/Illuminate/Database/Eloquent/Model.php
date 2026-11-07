<?php

namespace Illuminate\Database\Eloquent;

use Illuminate\Database\Eloquent\Attributes\Table;
use Illuminate\Database\Eloquent\Concerns\HasRelationships;
use Illuminate\Support\Str;
use ReflectionClass;

if (class_exists('Illuminate\Database\Eloquent\Model')) {
    return;
}

/**
 * @method static creating(\Closure $closure)
 */
abstract class Model
{
    use HasCollection;
    use HasRelationships;

    /**
     * The table associated with the model.
     *
     * @var string|null
     */
    protected $table;

    /**
     * The primary key for the model.
     *
     * @var string
     */
    protected $primaryKey = 'id';

    public function __construct(array $attributes = [])
    {
        $this->initializeModelAttributes();
    }

    /**
     * @return Builder<static>
     */
    public static function query(): Builder
    {
        return new Builder;
    }

    /**
     * @param  array<int, string>|string  $columns
     */
    public static function all($columns = ['*'])
    {
        return static::query()->get(is_array($columns) ? $columns : func_get_args());
    }

    /**
     * @param  array<int|string, mixed>|string  $relations
     * @return Builder<static>
     */
    public static function with($relations)
    {
        return static::query()->with(is_string($relations) ? func_get_args() : $relations);
    }

    /**
     * @return Builder<static>
     */
    public static function onWriteConnection()
    {
        return static::query()->useWritePdo();
    }

    /**
     * @param  mixed  $id
     * @return static|null
     */
    public static function find($id)
    {
        return new static;
    }

    /**
     * @param  array<string, mixed>  $attributes
     * @return static
     */
    public static function create(array $attributes = [])
    {
        return new static($attributes);
    }

    /**
     * @param  array<int, string>|string  $with
     * @return static|null
     */
    public function fresh($with = [])
    {
        return null;
    }

    /**
     * @return $this
     */
    public function refresh()
    {
        return $this;
    }

    /**
     * The framework resolves the Table attribute into the table and primary key properties when the model is
     * constructed. A table declared on the model itself takes precedence over the attribute, and the primary
     * key is only taken from the attribute while the model still uses the default one.
     */
    public function initializeModelAttributes(): void
    {
        $reflection = new ReflectionClass(static::class);

        $table = $this->resolveTableAttribute($reflection);

        $declaresTable = $reflection->hasProperty('table')
            && $reflection->getProperty('table')->getDeclaringClass()->getName() === static::class;

        if (! $declaresTable && $reflection->getAttributes(Table::class) !== []) {
            $this->table = $table->name ?? null;
        } else {
            $this->table ??= $table->name ?? null;
        }

        if ($this->primaryKey === 'id' && $table !== null && $table->key !== null) {
            $this->primaryKey = $table->key;
        }
    }

    /**
     * Exists in the Illuminate/Database/Eloquent/Concerns/HasTimestamps trait
     * Put here for simplicity
     */
    public function touch($attribute = null)
    {
        return true;
    }

    public function getTable()
    {
        return $this->table ?? Str::snake(Str::pluralStudly(Str::afterLast(static::class, '\\')));
    }

    /**
     * Get the primary key for the model.
     *
     * @return string
     */
    public function getKeyName()
    {
        return $this->primaryKey;
    }

    /**
     * Get the route key for the model.
     *
     * @return string
     */
    public function getRouteKeyName()
    {
        return $this->getKeyName();
    }

    /**
     * The attribute is looked for on the parents and traits of the model as well.
     *
     * @param  ReflectionClass<object>  $reflection
     */
    private function resolveTableAttribute(ReflectionClass $reflection): ?Table
    {
        do {
            foreach ([$reflection, ...array_values($reflection->getTraits())] as $reflectionWithAttributes) {
                $attributes = $reflectionWithAttributes->getAttributes(Table::class);

                if ($attributes !== []) {
                    return $attributes[0]->newInstance();
                }
            }
        } while ($reflection = $reflection->getParentClass());

        return null;
    }
}
