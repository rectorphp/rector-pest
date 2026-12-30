<?php

it('works', function () {
    expect(true)->toBeTrue();
})->skip(PHP_OS_FAMILY === 'Windows', 'Symlinks need admin rights');
