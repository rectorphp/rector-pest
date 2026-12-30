<?php

it('keeps checks a matcher reads differently', function (int $count, Countable $collection, string $word) {
    if ($count > 1) {
        $plural = 's';
    }

    $handle = fopen('php://memory', 'r');

    // toBeResource() also passes for a closed resource
    expect(is_resource($handle))->toBeTrue();
    // toBeInstanceOf() fails on a missing class
    expect($handle instanceof MissingClass)->toBeFalse();
    // toBeEmpty() counts a Countable object
    expect(empty($collection))->toBeFalse();
    // expect() warns on an undefined variable and array key
    expect(empty($undefined))->toBeTrue();
    expect(empty($_GET['page']))->toBeTrue();
    expect(empty($plural))->toBeTrue();
    $counts = array_count_values(str_split($word));
    expect(empty($counts['b']))->toBeTrue();
    // toBeFile() also passes for a directory
    expect(is_file($word))->toBeTrue();
    // toBeFile() takes only a string
    expect(file_exists($collection))->toBeFalse();
    // toBeNan() takes only a float
    expect(is_nan($count))->toBeFalse();
    // is_callable() with a syntax only argument
    expect(is_callable($handle, true))->toBeFalse();
});
