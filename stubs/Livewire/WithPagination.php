<?php

namespace Livewire;

if (trait_exists('Livewire\WithPagination')) {
    return;
}

trait WithPagination
{
    public $paginators = [];
}
