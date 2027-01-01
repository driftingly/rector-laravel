<?php

namespace RectorLaravel\Tests\Rector\Class_\ErrorBagPropertyToErrorBagAttributeRector\Fixture;

use Illuminate\Foundation\Http\FormRequest;

class StorePostRequest extends FormRequest
{
    protected $errorBag = 'custom';
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\Class_\ErrorBagPropertyToErrorBagAttributeRector\Fixture;

use Illuminate\Foundation\Http\Attributes\ErrorBag;
use Illuminate\Foundation\Http\FormRequest;

#[ErrorBag('custom')]
class StorePostRequest extends FormRequest
{
}

?>
