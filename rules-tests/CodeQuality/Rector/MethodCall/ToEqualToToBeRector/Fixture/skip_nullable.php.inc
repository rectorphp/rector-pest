<?php

it('works', function () {
    $name = rand(0, 1) ? 'Tom' : null;
    expect($name)->toEqual('');
});
