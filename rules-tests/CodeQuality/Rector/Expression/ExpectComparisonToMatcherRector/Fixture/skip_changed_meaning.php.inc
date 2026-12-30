<?php

it('keeps comparisons a matcher reads differently', function (float $price, string $version, array $items, $unknown) {
    // the matchers take only a number or a date to compare with
    expect($version > '1.0')->toBeTrue();
    expect($items > [])->toBeTrue();
    expect($price > $unknown)->toBeTrue();
    expect($price > 1)->toBeTrue()->toBeBool();
});
