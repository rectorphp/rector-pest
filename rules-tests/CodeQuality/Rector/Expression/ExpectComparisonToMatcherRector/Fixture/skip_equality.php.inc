<?php

it('keeps equality', function (int $total) {
    expect($total == 100)->toBeTrue();
    expect($total <=> 100)->toBe(1);
});
