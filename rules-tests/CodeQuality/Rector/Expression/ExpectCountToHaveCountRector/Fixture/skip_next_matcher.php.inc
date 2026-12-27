<?php

it('works', function () {
    expect(count($items))->toBe(2)->toBeInt();
    expect(count($items))->toBeInt()->toBe(2);
});
