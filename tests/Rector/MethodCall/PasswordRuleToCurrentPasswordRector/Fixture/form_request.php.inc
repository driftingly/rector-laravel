<?php

namespace RectorLaravel\Tests\Rector\MethodCall\PasswordRuleToCurrentPasswordRector\Fixture;

use Illuminate\Foundation\Http\FormRequest;

class DeleteAccountRequest extends FormRequest
{
    public function rules(): array
    {
        return [
            'password' => 'required|password',
            'current' => ['required', 'password:api'],
        ];
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\PasswordRuleToCurrentPasswordRector\Fixture;

use Illuminate\Foundation\Http\FormRequest;

class DeleteAccountRequest extends FormRequest
{
    public function rules(): array
    {
        return [
            'password' => 'required|current_password',
            'current' => ['required', 'current_password:api'],
        ];
    }
}

?>
