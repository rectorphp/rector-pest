<?php

it('keeps a count() of an object that is not Countable', function (stdClass $query, $unknown) {
    expect($query->count())->toBe(2);
    expect($unknown->count())->toBe(2);
    expect($unknown->count(true))->toBe(2);
});
