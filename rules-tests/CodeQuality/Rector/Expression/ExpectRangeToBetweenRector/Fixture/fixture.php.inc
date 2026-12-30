<?php

it('checks a range', function (int $total, float $price, int $min, int $max, DateTimeImmutable $now, DateTimeImmutable $start, DateTimeImmutable $end) {
    expect($total >= 1 && $total <= 5)->toBeTrue();
    expect($total <= 5 && $total >= 1)->toBeFalse('out of range');
    expect(1 <= $total && $total <= 5)->toBeTrue();
    expect($min <= $price && $price <= $max)->toBeTrue();
    expect($now >= $start && $now <= $end)->toBeTrue();
    expect($this->total >= 1 && $this->total <= 5)->toBeTrue();
});

?>
-----
<?php

it('checks a range', function (int $total, float $price, int $min, int $max, DateTimeImmutable $now, DateTimeImmutable $start, DateTimeImmutable $end) {
    expect($total)->toBeBetween(1, 5);
    expect($total)->not->toBeBetween(1, 5, 'out of range');
    expect($total)->toBeBetween(1, 5);
    expect($price)->toBeBetween($min, $max);
    expect($now)->toBeBetween($start, $end);
    expect($this->total)->toBeBetween(1, 5);
});

?>
