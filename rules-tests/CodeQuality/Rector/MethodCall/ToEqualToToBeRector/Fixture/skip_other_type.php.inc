<?php

it('works', function () {
    expect((float) $price)->toEqual(12);
    expect((int) $count)->toEqual('two');
    expect((array) $items)->toEqual(['a' => 1]);
});
