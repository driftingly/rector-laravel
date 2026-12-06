<?php

namespace RectorLaravel\Tests\Rector\StaticCall\ReplaceAssertTimesSendWithAssertSentTimesRector\Fixture;

use Illuminate\Support\Facades\Notification;

$assert = Notification::assertTimesSent(...);

?>
