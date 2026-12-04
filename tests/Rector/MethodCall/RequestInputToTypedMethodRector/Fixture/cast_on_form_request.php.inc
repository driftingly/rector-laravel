<?php

namespace RectorLaravel\Tests\Rector\MethodCall\RequestInputToTypedMethodRector\Fixture;

use Illuminate\Foundation\Http\FormRequest;

class CastOnFormRequestRequest extends FormRequest
{
    public function perPage(): int
    {
        return (int) $this->input('per_page');
    }
}

class CastOnFormRequestController
{
    public function index(CastOnFormRequestRequest $request)
    {
        $page = (int) $request->input('page');
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\RequestInputToTypedMethodRector\Fixture;

use Illuminate\Foundation\Http\FormRequest;

class CastOnFormRequestRequest extends FormRequest
{
    public function perPage(): int
    {
        return $this->integer('per_page');
    }
}

class CastOnFormRequestController
{
    public function index(CastOnFormRequestRequest $request)
    {
        $page = $request->integer('page');
    }
}

?>
