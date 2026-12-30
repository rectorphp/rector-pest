<?php

it('keeps asserts a matcher reads differently', function (array $items, string $title, Stringable $path, ArrayAccess $map, $unknown) {
    // the matchers reject other values than a string
    $this->assertStringContainsString('Pest', $path);
    $this->assertFileExists($unknown);
    // the message would be one more needle or the value of the key
    $this->assertContains('a', $items, 'has a');
    $this->assertStringContainsString('Pest', $title, 'mentions Pest');
    $this->assertArrayHasKey('id', $items, 'has id');
    // toHaveKey() reads "a.b" as a nested key, and turns an object to an array
    $this->assertArrayHasKey('address.city', $items);
    $this->assertArrayHasKey('id', $map);
    // the comparison matchers take a number or a date
    $this->assertGreaterThan($unknown, 5);
    $this->assertSame(...$items);
    $this->assertSame(expected: 1, actual: $unknown);
});
