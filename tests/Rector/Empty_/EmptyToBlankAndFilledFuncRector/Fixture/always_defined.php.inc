<?php

namespace RectorLaravel\Tests\Rector\Empty_\EmptyToBlankAndFilledFuncRector\Fixture;

class AlwaysDefined
{
    private array $items = [];

    public function run(array $data, string $name, ?string $nickname)
    {
        $row = ['name' => $name];

        empty($name);
        empty($nickname);
        empty($row['name']);
        empty($this->items);
        empty(trim($name));
        empty($data['name'] ?? null);
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Empty_\EmptyToBlankAndFilledFuncRector\Fixture;

class AlwaysDefined
{
    private array $items = [];

    public function run(array $data, string $name, ?string $nickname)
    {
        $row = ['name' => $name];

        blank($name);
        blank($nickname);
        blank($row['name']);
        blank($this->items);
        blank(trim($name));
        blank($data['name'] ?? null);
    }
}

?>
