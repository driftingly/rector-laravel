<?php

namespace RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Fixture;

use Illuminate\Contracts\Session\Session;
use Illuminate\Http\Request;
use Illuminate\Support\Facades\Cache;
use Illuminate\Support\Facades\File;
use Illuminate\Support\Facades\Redis;
use Illuminate\Support\Facades\Storage;
use RectorLaravel\Tests\Rector\BooleanNot\AvoidNegatedQueryExistsOrDoesntExistRector\Source\NotAQuery;

class SkipOtherExistsMethods
{
    public function run(NotAQuery $other, Request $request, Session $session)
    {
        return [
            ! $other->exists(),
            ! $request->exists('key'),
            ! $session->exists('key'),
            ! Cache::exists('key'),
            ! File::exists('path'),
            ! Redis::exists('key'),
            ! Storage::exists('path'),
            ! Storage::disk('local')->exists('path'),
        ];
    }
}

?>
