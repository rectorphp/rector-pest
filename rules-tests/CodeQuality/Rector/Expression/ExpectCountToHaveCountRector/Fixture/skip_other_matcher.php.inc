<?php

it('works', function () {
    expect(count($items))->toBeGreaterThan(2);
    expect($items->count())->toBe(2);
    $matcher->and(count($items))->toBe(2);
});
