<?php

namespace RectorLaravel\Tests\Sets\ComposerBasedLivewire30\Fixture;

use Livewire\Component;
use Livewire\TemporaryUploadedFile;

class UploadPhoto extends Component
{
    public function getTotalProperty()
    {
        return 1;
    }

    public function save(TemporaryUploadedFile $file)
    {
        $this->forgetComputed('total');
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Sets\ComposerBasedLivewire30\Fixture;

use Livewire\Attributes\Computed;
use Livewire\Component;
use Livewire\Features\SupportFileUploads\TemporaryUploadedFile;

class UploadPhoto extends Component
{
    #[Computed]
    public function total()
    {
        return 1;
    }

    public function save(TemporaryUploadedFile $file)
    {
        unset($this->total);
    }
}

?>
