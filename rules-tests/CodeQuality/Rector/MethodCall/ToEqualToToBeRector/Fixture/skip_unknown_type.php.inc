<?php

it('works', function () {
    expect($price)->toEqual(12.5);
    expect($json['total'])->toEqual(10);
    expect((float) $price)->toEqual($expected);
});
