<?php

namespace RectorLaravel\Tests\Rector\Empty_\EmptyToBlankAndFilledFuncRector\Fixture;

class PossiblyUndefined
{
    private static array $cache;

    private string $title;

    private array $items = [];

    /** @var self */
    private $parent;

    public function run(array $data, $user, bool $condition)
    {
        if ($condition) {
            $name = 'foo';
        }

        empty($data['address']['city']);
        ! empty($data['phone']);
        empty($user->address->city);
        empty($user?->city);
        empty($this->title);
        empty($this->parent->items);
        empty(self::$cache);
        empty($name);
        empty($$name);
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Empty_\EmptyToBlankAndFilledFuncRector\Fixture;

class PossiblyUndefined
{
    private static array $cache;

    private string $title;

    private array $items = [];

    /** @var self */
    private $parent;

    public function run(array $data, $user, bool $condition)
    {
        if ($condition) {
            $name = 'foo';
        }

        blank($data['address']['city'] ?? null);
        filled($data['phone'] ?? null);
        blank($user->address->city ?? null);
        blank($user?->city ?? null);
        blank($this->title ?? null);
        blank($this->parent->items ?? null);
        blank(self::$cache ?? null);
        blank($name ?? null);
        blank($$name ?? null);
    }
}

?>
