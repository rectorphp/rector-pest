<?php

it('sets the expectation inside', function () {
    $this->expectException(RuntimeException::class);
    test()->expectException(RuntimeException::class);
});

it('is a high order test')->expectException(RuntimeException::class);

$builder->expectException(RuntimeException::class);
