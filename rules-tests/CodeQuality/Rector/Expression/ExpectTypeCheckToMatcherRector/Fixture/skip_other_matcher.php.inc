<?php

it('keeps other matchers', function (string $name) {
    expect(is_string($name))->not->toBeTrue();
    expect(is_string($name))->toBeTrue()->toBeBool();
    expect(is_string($name))->toBe(true);
});
