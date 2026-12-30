<?php

it('keeps other ranges', function (int $total, int $other, string $version, $unknown) {
    // toBeBetween() includes both ends
    expect($total > 1 && $total < 5)->toBeTrue();
    expect($total >= 1 && $total < 5)->toBeTrue();
    // two values
    expect($total >= 1 && $other <= 5)->toBeTrue();
    // no range
    expect($total >= 1 && $total >= 5)->toBeTrue();
    expect($total >= 1 || $total <= 5)->toBeTrue();
    // toBeBetween() takes numbers and dates
    expect($version >= '1.0' && $version <= '2.0')->toBeTrue();
    expect($total >= $unknown && $total <= 5)->toBeTrue();
    // each call may give another value
    expect(random_int(0, 9) >= 1 && random_int(0, 9) <= 5)->toBeTrue();
    expect($total >= 1 && $total <= 5)->toBeTrue()->toBeBool();
});
