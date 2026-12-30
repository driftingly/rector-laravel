<?php

namespace RectorLaravel\Tests\Rector\MethodCall\PasswordRuleToCurrentPasswordRector\Fixture;

use Illuminate\Foundation\Http\FormRequest;
use Illuminate\Http\Request;

class SkipOtherStrings extends FormRequest
{
    public function rules(): array
    {
        return [
            'password' => 'required|current_password',
            'type' => 'in:password,token',
            'pattern' => ['regex:/a|password/'],
        ];
    }

    public function attributes(): array
    {
        return ['password' => 'password'];
    }

    public function run(Request $request)
    {
        $request->merge(['type' => 'password']);
    }
}

?>
