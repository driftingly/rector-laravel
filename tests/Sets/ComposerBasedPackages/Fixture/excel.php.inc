<?php

namespace RectorLaravel\Tests\Sets\ComposerBasedPackages\Fixture;

use Maatwebsite\Excel\Concerns\FromCollection;
use Maatwebsite\Excel\Concerns\ToModel;
use Maatwebsite\Excel\Concerns\WithHeadings;
use Maatwebsite\Excel\Concerns\WithStyles;

class UsersExport implements FromCollection, ToModel, WithHeadings, WithStyles
{
    public function collection()
    {
        return collect([]);
    }

    public function model(array $row)
    {
        return null;
    }

    public function headings(): array
    {
        return [];
    }

    public function styles($sheet)
    {
        return [];
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Sets\ComposerBasedPackages\Fixture;

use Illuminate\Database\Eloquent\Model;
use Illuminate\Support\Enumerable;
use Maatwebsite\Excel\Concerns\FromCollection;
use Maatwebsite\Excel\Concerns\ToModel;
use Maatwebsite\Excel\Concerns\WithHeadings;
use Maatwebsite\Excel\Concerns\WithStyles;

class UsersExport implements FromCollection, ToModel, WithHeadings, WithStyles
{
    public function collection(): Enumerable
    {
        return collect([]);
    }

    public function model(array $row): Model|array|null
    {
        return null;
    }

    public function headings(): array
    {
        return [];
    }

    public function styles($sheet): ?array
    {
        return [];
    }
}

?>
