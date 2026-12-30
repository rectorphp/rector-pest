<?php

it('keeps checks a matcher reads differently', function (array $roles, string $title, array $user, string $key, string $class, iterable $values) {
    // a loose in_array() compares with ==, toContainEqual() with the PHPUnit comparator
    expect(in_array('admin', $roles))->toBeTrue();
    expect(in_array('admin', $roles, false))->toBeTrue();
    // toContain() checks a string for a substring
    expect(in_array('admin', $values, true))->toBeTrue();
    // toHaveKey() reads "a.b" as the key "b" in the array of key "a"
    expect(array_key_exists('address.city', $user))->toBeTrue();
    expect(array_key_exists($key, $user))->toBeTrue();
    // property_exists() also takes a class name
    expect(property_exists($class, 'debug'))->toBeTrue();
    // the matchers take no message in this place
    expect(in_array('admin', $roles, true))->toBeTrue('is admin');
    // count($items, COUNT_RECURSIVE) counts nested items too
    expect(count($roles, COUNT_RECURSIVE))->toBe(count($user));
});
