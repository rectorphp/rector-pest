<?php

it('keeps other checks', function (string $status, string $other, array $items) {
    // two values
    expect($status === 'draft' || $other === 'published')->toBeTrue();
    // toBeIn() compares strictly
    expect($status == 'draft' || $status == 'published')->toBeTrue();
    expect($status === 'draft' || $status !== 'published')->toBeTrue();
    // the second value is read only when the first one differs
    expect($status === $other || $status === $items['status'])->toBeTrue();
    // each call may give another value
    expect(next($items) === 'draft' || next($items) === 'published')->toBeTrue();
    expect($status === 'draft')->toBeTrue();
    expect($status === 'draft' || $status === 'published')->toBeTrue()->toBeBool();
});
