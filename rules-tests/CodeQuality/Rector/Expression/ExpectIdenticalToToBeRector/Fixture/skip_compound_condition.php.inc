<?php

it('works', function () {
    expect($name === null || $name === 'Tom')->toBeTrue();
    expect(($name === null) === $isEmpty ? 1 : 0)->toBeTrue();
});
