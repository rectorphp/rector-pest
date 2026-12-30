<?php

it('compares', function (int $total, float $price, DateTimeImmutable $now, DateTimeImmutable $deadline) {
    expect($total > 100)->toBeTrue();
    expect($total >= 100)->toBeTrue('at least 100');
    expect(10 < $total)->toBeTrue();
    expect($total <= $price)->toBeFalse();
    expect($now < $deadline)->toBeTrue();
    expect(abs($price - 9.99) <= 0.01)->toBeTrue();
    expect(abs($price - $total) <= 1)->toBeFalse();
    // a strict delta check stays a comparison
    expect(abs($price - 9.99) < 0.01)->toBeTrue();
});

?>
-----
<?php

it('compares', function (int $total, float $price, DateTimeImmutable $now, DateTimeImmutable $deadline) {
    expect($total)->toBeGreaterThan(100);
    expect($total)->toBeGreaterThanOrEqual(100, 'at least 100');
    expect($total)->toBeGreaterThan(10);
    expect($total)->not->toBeLessThanOrEqual($price);
    expect($now)->toBeLessThan($deadline);
    expect($price)->toEqualWithDelta(9.99, 0.01);
    expect($price)->not->toEqualWithDelta($total, 1);
    // a strict delta check stays a comparison
    expect(abs($price - 9.99))->toBeLessThan(0.01);
});

?>
