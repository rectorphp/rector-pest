<?php

it('works', function () {
    expect(count($items, COUNT_RECURSIVE))->toBe(2);
});
