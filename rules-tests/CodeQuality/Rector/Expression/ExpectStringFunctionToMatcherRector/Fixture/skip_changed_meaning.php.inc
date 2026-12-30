<?php

it('keeps checks a matcher reads differently', function (string $title, string $suffix, int $code, ?string $name) {
    // toContain() takes needles only, so the message would become one
    expect(str_contains($title, 'Pest'))->toBeTrue('mentions Pest');
    // PHPUnit rejects an empty suffix, where str_ends_with() is true
    expect(str_ends_with($title, $suffix))->toBeTrue();
    expect(str_ends_with($title, ''))->toBeTrue();
    // the matchers check other values than a string differently
    expect(str_contains($name, 'Tom'))->toBeTrue();
    expect(preg_match('/^\d+$/', $name))->toBe(1);
    // ctype_digit() reads an int as a character code
    expect(ctype_digit($code))->toBeTrue();
    // the matches argument reads more than a match
    expect(preg_match('/^(\d+)$/', $title, $matches))->toBe(1);
    expect(preg_match('/^\d+$/', $title))->toBe(0);
});
