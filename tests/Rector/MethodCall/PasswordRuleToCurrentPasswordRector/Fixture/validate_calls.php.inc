<?php

namespace RectorLaravel\Tests\Rector\MethodCall\PasswordRuleToCurrentPasswordRector\Fixture;

use Illuminate\Http\Request;
use Illuminate\Support\Facades\Validator;

class AccountController
{
    public function delete(Request $request)
    {
        $request->validate(['old' => 'password']);
        $this->validate($request, ['old' => 'required|password']);
        Validator::make($request->all(), ['old' => ['password']]);
        validator($request->all(), ['old' => ['password']]);
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\MethodCall\PasswordRuleToCurrentPasswordRector\Fixture;

use Illuminate\Http\Request;
use Illuminate\Support\Facades\Validator;

class AccountController
{
    public function delete(Request $request)
    {
        $request->validate(['old' => 'current_password']);
        $this->validate($request, ['old' => 'required|current_password']);
        Validator::make($request->all(), ['old' => ['current_password']]);
        validator($request->all(), ['old' => ['current_password']]);
    }
}

?>
