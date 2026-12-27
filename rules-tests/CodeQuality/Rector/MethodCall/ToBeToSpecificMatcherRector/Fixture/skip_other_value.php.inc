<?php

it('works', function () {
    expect($count)->toBe(1);
    expect($isActive)->toBe($expected);
    expect($isActive)->toEqual(true);
});
