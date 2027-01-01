<?php

namespace RectorLaravel\Tests\Rector\ClassMethod\AddGenericReturnTypeToRelationsRector\Fixture\OldGenerics;

use Illuminate\Database\Eloquent\Model;
use Illuminate\Database\Eloquent\Relations\BelongsTo;

class Account extends Model {}

class User extends Model
{
    public function accounts(): BelongsTo
    {
        return $this->belongsTo(Account::class);
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Rector\ClassMethod\AddGenericReturnTypeToRelationsRector\Fixture\OldGenerics;

use Illuminate\Database\Eloquent\Model;
use Illuminate\Database\Eloquent\Relations\BelongsTo;

class Account extends Model {}

class User extends Model
{
    /**
     * @return BelongsTo<Account, User>
     */
    public function accounts(): BelongsTo
    {
        return $this->belongsTo(Account::class);
    }
}

?>
