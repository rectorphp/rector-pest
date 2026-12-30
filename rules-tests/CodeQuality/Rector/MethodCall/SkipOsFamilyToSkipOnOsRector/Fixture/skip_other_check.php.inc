<?php

it('runs only on windows', function () {
    expect(true)->toBeTrue();
})->skip(PHP_OS_FAMILY !== 'Windows');

it('works on bsd', function () {
    expect(true)->toBeTrue();
})->skip(PHP_OS_FAMILY === 'BSD');

it('works on nt', function () {
    expect(true)->toBeTrue();
})->skip(PHP_OS === 'WINNT');
