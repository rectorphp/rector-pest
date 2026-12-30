<?php

$isSupported = getenv('SUPPORTED') === '1';

it('throws', function () {
    throw new RuntimeException();
})->throwsIf($isSupported, RuntimeException::class);

$builder->throwsIf(! $isSupported, RuntimeException::class);
