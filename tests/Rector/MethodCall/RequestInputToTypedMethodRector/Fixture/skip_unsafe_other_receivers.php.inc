<?php

namespace RectorLaravel\Tests\Rector\MethodCall\RequestInputToTypedMethodRector\Fixture;

use Illuminate\Http\Request;

class SkipUnsafeOtherReceivers
{
    public function store(Request $request, \Symfony\Component\HttpFoundation\Request $symfony, \Symfony\Component\HttpFoundation\InputBag $bag, SkipUnsafeOtherReceiversPager $pager, $untyped)
    {
        $query = (int) $request->query->get('age');
        $body = (float) $request->request->get('price');
        $header = (string) $request->headers->get('name');
        $symfonyValue = (int) $symfony->get('age');
        $bagValue = (int) $bag->get('age');
        $otherInput = (int) $pager->input('age');
        $otherTypedMethod = (int) $pager->integer('page');
        $untypedValue = (int) $untyped->input('age');
    }
}

class SkipUnsafeOtherReceiversPager
{
    public function input(string $key): mixed
    {
        return null;
    }

    public function integer(string $key): int
    {
        return 0;
    }
}

?>
