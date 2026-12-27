<?php

it('works', function () {
    expect((string) $json)->json()->toEqual('Tom');
});
