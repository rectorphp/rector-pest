<?php

$count = random_int(0, 2);

it('throws', function () {
    throw new RuntimeException();
})->throwsIf(! $count, RuntimeException::class);
