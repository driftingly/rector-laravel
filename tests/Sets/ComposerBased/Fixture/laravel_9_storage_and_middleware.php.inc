<?php

namespace RectorLaravel\Tests\Sets\ComposerBased\Fixture;

use Fideloper\Proxy\TrustProxies as Middleware;
use Illuminate\Filesystem\FilesystemAdapter;
use Illuminate\Http\UploadedFile;

class SomeTrustProxies extends Middleware
{
    private $cors = \Fruitcake\Cors\HandleCors::class;

    public function run(FilesystemAdapter $filesystemAdapter, UploadedFile $uploadedFile)
    {
        $filesystemAdapter->getMimetype('a.txt');
        $filesystemAdapter->getTimestamp('a.txt');
        $filesystemAdapter->getSize('a.txt');

        return $uploadedFile->getSize();
    }
}

?>
-----
<?php

namespace RectorLaravel\Tests\Sets\ComposerBased\Fixture;

use Fideloper\Proxy\TrustProxies as Middleware;
use Illuminate\Filesystem\FilesystemAdapter;
use Illuminate\Http\UploadedFile;

class SomeTrustProxies extends \Illuminate\Http\Middleware\TrustProxies
{
    private $cors = \Illuminate\Http\Middleware\HandleCors::class;

    public function run(FilesystemAdapter $filesystemAdapter, UploadedFile $uploadedFile)
    {
        $filesystemAdapter->mimeType('a.txt');
        $filesystemAdapter->lastModified('a.txt');
        $filesystemAdapter->size('a.txt');

        return $uploadedFile->getSize();
    }
}

?>
