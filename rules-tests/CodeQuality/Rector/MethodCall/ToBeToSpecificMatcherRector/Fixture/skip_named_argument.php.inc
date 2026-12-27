<?php

it('works', function () {
    expect($isActive)->toBe(expected: true);
    expect($isActive)->toBe(true, message: 'some message');
});
