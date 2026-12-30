<?php

it('keeps negations of other values', function (array $items, ?bool $isActive) {
    // ! turns any value to a bool, toBeFalse() checks for a bool
    expect(! $items)->toBeTrue();
    expect(! $isActive)->toBeTrue();
    // null is neither true nor false
    expect($isActive)->not->toBeFalse();
    expect($items)->not->toBeTrue();
});
